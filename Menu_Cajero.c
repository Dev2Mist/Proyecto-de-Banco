#include <stdio.h>
#include <stdlib.h>
#include "Menu_Cajero.h"
#include "MENU.h"
#include "TDA_CLIENTE.h"
#include "COLA.h"
#include <stdbool.h>

int contador_llamados = 0;

void mostrarMenu_Cajero(PtrLista cliente_operativo,SucursalPTR sucursal_operativa, PtrCola cola_turnos_c, PtrCola cola_turnos_i, PtrCola cola_prioridad_c, PtrCola cola_prioridad_i){
    int eleccion_cajero = -1;
    int eleccion_cuenta = -1;
    int eleccion_impuesto = -1;
    int eleccion_facturas = -1;
    bool clienteIngresado = false;
    ClientePTR cliente_cajero = getDatoLista(cliente_operativo,0);

    while(eleccion_cajero != 0){

        system("cls");
        printf("COLA PRIORIDAD C: %d\n",colaVacia(cola_prioridad_c));
        printf("COLA PRIORIDAD I: %d\n",colaVacia(cola_prioridad_i));
//        imprimirCliente(cliente_cajero);

        titulo("OPERACIONES DE CAJERO",true);
        if(listaVacia(cliente_operativo)!=true){
            printf("OPERANDO CON CLIENTE DNI %d:\n",cliente_cajero->Dni);
            clienteIngresado = true;
        }

        printf("1. Llamar turno Cuenta\n");
        printf("2. Llamar turno Impuesto\n");
        printf("0. Finalizar sesion\n\n");

        printf("Opcion: ");

        scanf("%d",&eleccion_cajero);

        system("cls");
        switch(eleccion_cajero){
            case 1:
            if(cliente_cajero->operacion == 'c'){
                if(colaVacia(cola_prioridad_c)!=true){
                printf("Hay un cliente con prioridad\n");
                sleep(2);
                operatoria_Cuenta(cola_prioridad_c,cliente_cajero,sucursal_operativa);
            }
            else{
                printf("No hay un cliente con prioridad\n");
                sleep(2);
                operatoria_Cuenta(cola_turnos_c,cliente_cajero,sucursal_operativa);
            }
            }
            else if(cliente_cajero->operacion == 'i'){
                printf("\t#####----- ERROR -----######\n\n");
                printf("Usted tiene un turno con la caja de Impuestos, no puede llamar a un turno de la caja Cuenta\n");
            }
            eleccion_cajero = menuAnterior();
            break;
            case 2:
            if(cliente_cajero->operacion=='i'){
                if(colaVacia(cola_prioridad_i)!=true){
                printf("Hay un cliente con prioridad\n");
                sleep(2);
                operatoria_Impuesto(cola_prioridad_i,cliente_cajero,sucursal_operativa);
            }
            else{
                printf("No hay un cliente con prioridad\n");
                sleep(2);
                operatoria_Impuesto(cola_turnos_i,cliente_cajero,sucursal_operativa);
            }
            }
            else if(cliente_cajero->operacion=='c'){
                printf("\t#####----- ERROR -----######\n\n");
                printf("Usted tiene un turno con la caja de Cuenta, no puede llamar a un turno de la caja Impuestos");
            }
            break;
        case 0:
            printf("Finalizando turno con DNI %d...",cliente_cajero->Dni);
            if(cliente_cajero->operacion == 'c'){
                if(cliente_cajero->prioridad==true){
                    desencolar(cola_prioridad_c);
                    imprimirCola(cola_prioridad_c);
                }
                else{
                    desencolar(cola_turnos_c);
                    imprimirCola(cola_turnos_c);
                }
            }
            if(cliente_cajero->operacion == 'i'){
                if(cliente_cajero->prioridad==true){
                    desencolar(cola_prioridad_i);
                    imprimirCola(cola_prioridad_i);
                }
                else{
                    desencolar(cola_turnos_i);
                    imprimirCola(cola_turnos_i);
                }
            }
            sleep(2);
        break;
        case 9:
            animacion("Volviendo atras");
            break;
        default:
            printf("Volviendo al menu anterior");
            sleep(2);
        break;
        }//Cierre del Switch de cajero
    }
}

void operatoria_Cuenta(PtrCola cola_turno, ClientePTR cliente_operativo, SucursalPTR sucursal_operativa){
    int eleccion_cuenta = -1;
    float monto_a_ingresar, monto_a_retirar;
    ClientePTR primero_en_cola = primeroCola(cola_turno);
    printf("El turno del DNI %d esta siendo llamado: \n\n", primero_en_cola->Dni);

    sleep(1);
    if(contador_llamados==1){
        printf("El cliente con DNI %d ha perdido su turno\n",primero_en_cola->Dni);
        desencolar(cola_turno);
        if(primero_en_cola->prioridad==true){
            sleep(2);
            contador_llamados = 0;
            return;
        }
        else{
        primero_en_cola = primeroCola(cola_turno);
        contador_llamados = 0;
        sleep(2);
        }
    }
    if(primero_en_cola->Dni == cliente_operativo->Dni){
        contador_llamados = 0;
        animacion("Usted es el siguiente en la cola");
        sleep(2);
        system("cls");
        titulo("OPERATORIA CUENTA",true);
        printf("1. Depositar efectivo\n");
        printf("2. Retirar efectivo\n");
        printf("0. Atras\n\n");

        printf("Opcion: ");

        scanf("%d", &eleccion_cuenta);

        while(eleccion_cuenta != 0){
            switch(eleccion_cuenta){
            case 1:
            system("cls");
            titulo("OPERATORIA DEPOSITO",true);;

            operatoria_deposito(cliente_operativo,sucursal_operativa);

            printf("\n\n");
            break;
            case 2:
            system("cls");
            titulo("OPERATORIA RETIRO",true);
            operatoria_retiro(cliente_operativo,sucursal_operativa);
            break;
            case 0:
                system("cls");
                mensajeMenuPrincipal();
                break;
            default:
                printf("Volviendo al menu anterior");
                sleep(2);
                break;
            }
            break;
        } //Cierre del Switch de cuenta
    } //Cierre del IF DNI es igual al DNI de lista
    else{
        if(primero_en_cola->prioridad==true){
            printf("Usted no es el siguiente en la fila, queda/quedan %d cliente/clientes con prioridad por delante suya\n",longitudCola(cola_turno));
            printf("Ya se ha efectuado el llamado al primer cliente de la cola\n");
        }
        else{
            printf("Usted no es el siguiente en la fila, queda/quedan %d cliente/clientes por delante suya\n",longitudCola(cola_turno)-1);
            printf("Ya se ha efectuado el llamado al primer cliente de la cola\n");
        }
        contador_llamados++;
        sleep(2);
    }
}

void operatoria_Impuesto(PtrCola cola_turno, ClientePTR cliente_operativo, SucursalPTR sucursal_operativa){
    int eleccion_impuesto=-1, eleccion_facturas, paga, automatico;
    bool impuestoPagado0=false,impuestoPagado1=false,impuestoPagado2=false,impuestoPagado3=false;
    ClientePTR primero_en_cola = primeroCola(cola_turno);
    float monto_a_ingresar;


    printf("El turno del DNI %d esta siendo llamado: \n\n", primero_en_cola->Dni);
    sleep(2);

    if(contador_llamados==1){
        printf("El cliente con DNI %d ha perdido su turno\n",primero_en_cola->Dni);
        desencolar(cola_turno);
        if(primero_en_cola->prioridad==true){
            sleep(2);
            contador_llamados = 0;
            return;
        }
        else{
        primero_en_cola = primeroCola(cola_turno);
        contador_llamados = 0;
        sleep(2);
        }
    }
    if(primero_en_cola->Dni == cliente_operativo->Dni){
        contador_llamados = 0;
        animacion("Usted es el siguiente en la cola");
        system("cls");
        titulo("OPERATORIA IMPUESTO",true);
        printf("1. Pagar Impuesto\n");
        printf("2. Ver estado de impuesto\n");
        printf("3. Ver estado de la cuenta\n");
        printf("0. Atras\n\n");
        printf("Opcion: ");

        scanf("%d",&eleccion_impuesto);
        while(eleccion_impuesto != 0){
            switch(eleccion_impuesto){
            case 1:
                system("cls");
                titulo("ESTAS SON LAS FACTURAS",false);
                printf("1. Factura METROGAS\n");
                printf("2. Factura AYSA\n");
                printf("3. Factura EDESUR\n");
                printf("4. Factura FIBERTEL\n");
                printf("0. Atras\n\n");

                printf("Opcion: ");
                scanf("%d",&eleccion_facturas);
                while(eleccion_facturas != 0){
                    switch(eleccion_facturas){
                    case 1:
                        system("cls");
                        titulo("FACTURAS",true);

                        if(cliente_operativo->impuesto_cliente[0].Monto_Pagar!=0){
                            operatoria_pagoFactura(cliente_operativo,sucursal_operativa,0);
                        }
                        else{
                            impuestoPagado0 = true;
                            printf("La factura ya esta paga");
                            sleep(2);
                        }
                    break;
                    case 2:
                        system("cls");
                        titulo("FACTURAS",true);
                        if(cliente_operativo->impuesto_cliente[1].Monto_Pagar!=0){
                            operatoria_pagoFactura(cliente_operativo,sucursal_operativa,1);
                        }
                        else{
                            impuestoPagado1 = true;
                            printf("La factura ya esta paga");
                            sleep(2);
                        }
                    break;
                    case 3:
                        system("cls");
                        titulo("FACTURAS",true);
                        if(cliente_operativo->impuesto_cliente[2].Monto_Pagar!=0){
                            operatoria_pagoFactura(cliente_operativo,sucursal_operativa,2);
                        }
                        else{
                            impuestoPagado2 = true;
                            printf("La factura ya esta paga");
                            sleep(2);
                        }
                    break;
                    case 4:
                        system("cls");
                        titulo("FACTURAS",true);
                        if(cliente_operativo->impuesto_cliente[3].Monto_Pagar!=0){
                            operatoria_pagoFactura(cliente_operativo,sucursal_operativa,3);
                        }
                        else{
                            impuestoPagado3 = true;
                            printf("La factura ya esta paga");
                            sleep(1);
                        }
                        break;
                    case 0:
                        system("cls");
                        mensajeMenuPrincipal();
                    break;
                    default:
                        animacion("Opcion incorrecta, volviendo al menu");
                        sleep(2);
                    break;
                    }
                    break;
                }//Cierre del while de Facturas
                break;
            case 2:
                system("cls");
                imprimirArray_impuestos(cliente_operativo,cliente_operativo->impuesto_cliente);
                eleccion_impuesto = menuAnterior();
                break;
            case 3:
                system("cls");
                titulo("CUENTA",true);
                imprimirCuenta(cliente_operativo->cuenta);
                printf("\n");
                eleccion_impuesto = menuAnterior();
                break;
            case 0:
                system("cls");
                mensajeMenuPrincipal();
                break;
            default:
                printf("Volviendo al menu anterior");
                sleep(2);
                break;
            }//Cierre del Switch de Impuesto
            break;
        }//Cierre del While de Impuesto
    }//Cierre del If DNI de Impuesto
    else{
        if(primero_en_cola->prioridad==true){
            printf("Usted no es el siguiente en la fila, queda/quedan %d cliente/clientes por delante suya\n",longitudCola(cola_turno));
            printf("Ya se ha efectuado el llamado al primer cliente de la cola\n");
        }
        else{
            printf("Usted no es el siguiente en la fila, queda/quedan %d cliente/clientes por delante suya\n",longitudCola(cola_turno)-1);
        printf("Ya se ha efectuado el llamado al primer cliente de la cola\n");
        }
        contador_llamados++;
        sleep(2);
    }


}

void operatoria_pagoFactura(ClientePTR cliente_operativo, SucursalPTR sucursal_operativa, int numeroImpuesto){
    int pagar = -1,hayDeposito = -1,paga =-1;
    imprimirImpuesto(cliente_operativo,cliente_operativo->impuesto_cliente[numeroImpuesto]);
    printf("\n¿Desea pagar la factura?\n");
    printf("1. Si\n");
    printf("2. No\n");
    printf("Opcion: ");
    scanf("%d",&paga);

    switch(paga){
    case 1:
        system("cls");
        titulo("PAGO DE FACTURAS",true);
        if(cliente_operativo->cuenta.saldo<cliente_operativo->impuesto_cliente[numeroImpuesto].Monto_Pagar){
        printf("\nUsted no puede efectuar el pago de $%f debido a que no posee el saldo suficiente en su cuenta\n",cliente_operativo->impuesto_cliente[numeroImpuesto].Monto_Pagar);
        printf("¿Desea ingresar dinero a su cuenta?\n");
        printf("1. Depositar dinero\n");
        printf("2. Cancelar operacion\n\n");
        printf("Opcion: ");
        scanf("%d",&hayDeposito);

        switch(hayDeposito){
        case 1:
            titulo("PAGO DE FACTURAS",true);
            operatoria_deposito(cliente_operativo,sucursal_operativa);
            if(cliente_operativo->cuenta.saldo>=cliente_operativo->impuesto_cliente[numeroImpuesto].Monto_Pagar){
                printf("\nAhora usted esta habilitado a pagar la factura\n\n");
                printf("¿Esta seguro de que desea pagar la factura?\n");
                printf("1. Si, estoy seguro\n");
                printf("2. No, cancelar operacion\n");
                scanf("%d",&hayDeposito);

                switch(hayDeposito){
                case 1:
                    system("cls");
                    titulo("PAGO DE IMPUESTOS",true);
                    pagarImpuesto(cliente_operativo,cliente_operativo->impuesto_cliente[numeroImpuesto],numeroImpuesto);
                    break;
                case 2:
                    animacion("Cancelando operacion");
                    break;
                default:
                    printf("Opcion incorrecta");
                    sleep(2);
                    break;
                }
                break;
            }
        case 2:
            animacion("Cancelando operacion");
            sleep(2);
            break;
        default:
            printf("Opcion incorrecta");
            sleep(2);
            break;
        }
    }
    else{
        printf("Usted esta habilitado a pagar la factura\n");
        printf("¿Desea efectuar el pago?\n");
        printf("1. Si, quiero realizar el pago\n");
        printf("2. No, cancelar operacion\n\n");
        printf("Opcion: ");
        scanf("%d",&hayDeposito);

        switch(hayDeposito){
        case 1:
            system("cls");
            titulo("PAGO DE IMPUESTOS",true);
            pagarImpuesto(cliente_operativo,cliente_operativo->impuesto_cliente[numeroImpuesto],numeroImpuesto);
            break;
        case 2:
            animacion("Cancelando operacion");
            break;
        default:
            printf("Opcion incorrecta");
            sleep(2);
            break;
        }
        }
    break;
    case 2:
        printf("De acuerdo, cancelando operacion...");
        sleep(2);
    break;
    default:
        printf("Opcion incorrecta");
        sleep(2);
    break;
    }
    printf("\n\n");
    paga = menuAnterior();
}

void operatoria_deposito(ClientePTR cliente_operativo, SucursalPTR sucursal_operativa){
    float monto_a_ingresar;

    printf("El saldo del cliente con DNI %d es: $%f\n",cliente_operativo->Dni,cliente_operativo->cuenta.saldo);
    printf("Ingrese el monto a depositar en la cuenta: \n");
    printf("Monto: $");
    scanf("%f",&monto_a_ingresar);

    cliente_operativo->cuenta.saldo = cliente_operativo->cuenta.saldo + monto_a_ingresar;
    sucursal_operativa->saldo = sucursal_operativa->saldo + monto_a_ingresar;
    sucursal_operativa->ingresos += monto_a_ingresar;
}

void operatoria_retiro(ClientePTR cliente_operativo, SucursalPTR sucursal_operativa){
    float monto_a_retirar;
    printf("Ingrese el monto a retirar de la cuenta: \n");
    printf("Monto: $");
    scanf("%f",&monto_a_retirar);
    if(monto_a_retirar > sucursal_operativa->saldo && monto_a_retirar > cliente_operativo->cuenta.saldo){
        printf("El monto a retirar es demasiado alto");
    }
    else{
        cliente_operativo->cuenta.saldo = cliente_operativo->cuenta.saldo - monto_a_retirar;
        printf("El saldo del cliente es: $%f\n",cliente_operativo->cuenta.saldo);
    }
}

