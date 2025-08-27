#include "stdio.h"
#include "stdlib.h"
#include "MenuClientes.h"
#include "COLA.h"

void mostrarMenuClientes(PtrLista lista_clientes, SucursalPTR sucursal_operativa,PtrCola cola_turnos_c,PtrCola cola_turnos_i,PtrCola cola_prioridad_c,PtrCola cola_prioridad_i,PtrLista cliente_operativo){
    int eleccion_cliente = -1, posicion_cliente, posicion_cliente_prioridad, eleccion_operatoria;
    bool clienteIngresado = false;
    float monto_a_ingresar = 0, monto_a_retirar = 0;
    PtrLista lista_cliente_operativo = crearLista();
    PtrLista lista_cliente_prioridad = crearLista();
    ClientePTR cliente;

    while(eleccion_cliente!=0){
        system("cls");
        titulo("CLIENTES",true);
        printf(" #####--- OPERANDO CON LA SUCURSAL NUMERO %d ---#####\n\n",sucursal_operativa->Numero_sucursal);
    if(listaVacia(cliente_operativo)){
        printf("ACTUALMENTE NO ESTA OPERANDO CON NINGUN CLIENTE\n\n");
    }
    else{
        cliente = (ClientePTR)getDatoLista(cliente_operativo,0);
        printf("OPERANDO CON CLIENTE DNI %d:\n",cliente->Dni);
        clienteIngresado = true;
    }
        printf("1. Ingresar cuenta\n");
    if(clienteIngresado==true){
        printf("2. Datos de cuenta\n");
        printf("3. Pedir turno para caja cuenta\n");
        printf("4. Pedir turno para caja impuesto\n");
    }
        printf("0. Atras\n\n");

        printf("Opcion: ");

        scanf("%d",&eleccion_cliente);

        switch(eleccion_cliente){
        case 1:
            system("cls");
            titulo("VERIFICANDO DNI...",false);

            int DNI;
            printf("Ingrese el DNI del cliente: ");
            scanf("%d",&DNI);

            posicion_cliente = compararDNI(lista_clientes,DNI);

                if(posicion_cliente != -1){
                    system("cls");
                    titulo("CLIENTES",true);
                    agregarDatoLista(cliente_operativo,getDatoLista(lista_clientes,posicion_cliente));
                    printf("Se ha verificado la identidad, puede operar como cliente");
                    clienteIngresado = true;
                    printf("\n");
                }
                else{
                    printf("\n\n- No se ha encontrado ningun cliente con DNI %d en la base de datos\n\n\n",DNI);
                    printf("- ¿Desea registrar una cuenta?\n\n");
                    printf("1. Si, registrar cuenta\n");
                    printf("2. Cancelar operacion\n\n");
                    printf("Opcion: ");

                    scanf("%d",&eleccion_cliente);

                    switch(eleccion_cliente){
                    case 1:
                        system("cls");
                        titulo("INGRESE LOS DATOS DEL CLIENTE",false);
                        cliente = pedirCliente();
                        system("cls");
                        titulo("DATOS DEL NUEVO CLIENTE",false);
                        agregarClienteLista(cliente_operativo,cliente);
                        imprimirCliente(cliente);
                        break;
                    case 2:
                        printf("De acuerdo, cancelando operacion...");
                        sleep(2);
                        break;
                    default:
                        system("cls");
                        printf("La opcion ingresada no es correcta.");
                        mensajeMenuPrincipal();
                        sleep(2);
                        break;
                    }
                }
                printf("\n\n");
                eleccion_cliente = menuAnterior();
        break;
        if(clienteIngresado==true){
        case 2:
            system("cls");
            titulo("DATOS DEL CLIENTE",true);
            imprimirCliente(cliente);
            printf("\n\n");
            eleccion_cliente = menuAnterior();
            break;
        case 3:
            system("cls");
            operatoria_TurnoCuenta(cliente,cola_turnos_c,cola_prioridad_c);
            eleccion_cliente = menuAnterior();
            break;
        case 4:
            system("cls");
            operatoria_TurnoImpuesto(cliente,cola_turnos_i,cola_prioridad_i);
            eleccion_cliente = menuAnterior();
            break;
        case 0:
            system("cls");
            printf("Volviendo atras");
            sleep(2);
            break;
        default:
            system("cls");
            printf("La opcion ingresada no es correcta.");
            mensajeMenuPrincipal();
            break;
        }
        }
    }
}

ClientePTR DNI_no_encontrado(int eleccion){
    ClientePTR cliente_nuevo = NULL;

    printf("1. Registrar cuenta\n");
    printf("2. Cancelar operacion\n");

    printf("\nOpcion: ");
    scanf("%d",&eleccion);

    if(eleccion==1){
        system("cls");
        titulo("DATOS DEL CLIENTE",false);

        cliente_nuevo = pedirCliente();

        return cliente_nuevo;
    }
    else{
        printf("Operacion cancelada\n\n");
    }
    return cliente_nuevo;
}

void operatoria_TurnoImpuesto(ClientePTR cliente, PtrCola cola_turnos_i,PtrCola cola_prioridad_i){
    titulo("TURNOS IMPUESTOS",true);
    if(cliente->operacion=='z'){
        if(verificarCliente_enCola(cola_prioridad_i,cliente->Dni)==-1){
            if(cliente->prioridad==true){
                printf("Ha registrado un turno I en la cola de prioridad");
                encolar(cola_prioridad_i,cliente);
                cliente->operacion = 'i';
            }
            else{
                if(verificarCliente_enCola(cola_turnos_i,cliente->Dni)==-1){
                    printf("Ha registrado un turno I en la cola");
                    encolar(cola_turnos_i,cliente);
                    cliente->operacion = 'i';
                }
                else{
                    printf("Usted ya tiene un turno I en la cola, debera realizar el llamado de dicho turno primero\n\n");
                }
            }
        }
        else{
            printf("Usted ya ha pedido turno I en la cola prioritaria, debera realizar el llamado de dicho turno primero\n\n");
        }
    }
    else{
        if(cliente->operacion =='i'){
            printf("Usted ya tiene un turno I, debera realizar el llamado de dicho turno primero");
        }
        else if(cliente->operacion == 'c'){
            printf("Usted ya tiene un turno C, debera realizar el llamado de dicho turno primero");
        }
    }
    printf("\n\n");
}

void operatoria_TurnoCuenta(ClientePTR cliente, PtrCola cola_turnos_c,PtrCola cola_prioridad_c){
    titulo("TURNOS CAJA",true);
    if(cliente->operacion=='z'){
        if(verificarCliente_enCola(cola_prioridad_c,cliente->Dni)==-1){
            if(cliente->prioridad==true){
                printf("Ha registrado un turno C en la cola de prioridad\n\n");
                encolar(cola_prioridad_c,cliente);
                cliente->operacion = 'c';
            }
            else{
                if(verificarCliente_enCola(cola_turnos_c,cliente->Dni)==-1){
                    printf("Ha registrado un turno C en la cola\n\n");
                    encolar(cola_turnos_c,cliente);
                    cliente->operacion = 'c';
                }
            }
        }
        else{
            printf("Usted ya ha pedido turno C en la cola prioritaria, debera realizar el llamado de dicho turno primero\n");
        }
    }
    else{
        if(cliente->operacion =='i'){
            printf("Usted ya tiene un turno I, debera realizar el llamado de dicho turno primero");
        }
        else if(cliente->operacion == 'c'){
            printf("Usted ya tiene un turno C en la cola, debera realizar el llamado de dicho turno primero\n");
        }
    }
    printf("\n\n");
}
