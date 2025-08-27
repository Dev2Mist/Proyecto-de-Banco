#include <stdio.h>
#include <stdlib.h>
#include "TDA_MENU.h"

int menuAnterior();
void atras(int eleccion);
void titulo(char* palabra, bool menu);
int submenuSucursal();
void subMenuMostrarSucursal(PtrLista lista_sucursales,int opcion);

void mostrarMenu(){
    system("cls");

    titulo("PRINCIPAL",true);

    printf("1. Seleccion de sucursal\n");
    printf("2. Operacion de cajero\n");
    printf("3. Operacion de cliente\n");
    printf("4. Informes\n");
    printf("5. ABM\n");

    printf("\nOpcion: ");
}

void menuPrincipal(int eleccion){
    PtrLista lista_clientes = crearLista();
    PtrLista lista_sucursales = crearLista();
    PtrLista lista_cajeros = crearLista();
    PtrLista lista_cuenta = crearLista();
    PtrLista lista_ = crearLista();

    mostrarMenu();

    scanf("%d", &eleccion);

    switch(eleccion){
    case 1:
        eleccion_sucursal = submenuSucursal();

//  Creacion del domicilio de las sucursales
        DomicilioPTR domicilio_sucursal_1 = crearDomicilio("Calle 1",325,"Localidad 1","Provincia 1");
        DomicilioPTR domicilio_sucursal_2 = crearDomicilio("Laprida",1255,"Lomas de zamora","Buenos Aires");
        DomicilioPTR domicilio_sucursal_3 = crearDomicilio("Avellaneda",285,"Temperley","Buenos Aires");

//  Creacion de las cajas de las sucursales
        CajaPTR caja_sucursal_1 = crearCaja("XN",30);
        CajaPTR caja_sucursal_2 = crearCaja("XX",31);
        CajaPTR caja_sucursal_3 = crearCaja("XL",32);

        SucursalPTR sucursal_1 = crearSucursal(1,caja_sucursal_1,domicilio_sucursal_1);
        SucursalPTR sucursal_2 = crearSucursal(2,caja_sucursal_2,domicilio_sucursal_2);
        SucursalPTR sucursal_3 = crearSucursal(3,caja_sucursal_3,domicilio_sucursal_3);

        PtrLista lista_sucursales = crearLista();

        agregarDatoLista(lista_sucursales,sucursal_3);
        agregarDatoLista(lista_sucursales,sucursal_2);
        agregarDatoLista(lista_sucursales,sucursal_1);

        subMenuMostrarSucursal(lista_sucursales,eleccion_sucursal);

    break;



    case 2:
        system("cls");
        titulo("CAJERO",true);

        printf("¿Que operacion desea realizar?\n");
        printf("1. Llamar turno\n");
        printf("2. Impuestos\n");
        printf("3. Movimientos en cuenta\n");
        printf("4. Informes\n");
        printf("0. Atras\n");

        printf("\nOpcion: ");
        scanf("%d",&eleccion_operacion);


        switch(eleccion_operacion){
            case 1:
                system("cls");

                printf("Ha llamado a un turno\n");
                break;
            case 2:
                system("cls");
                printf("Aqui estan los impuestos: \n");
                break;
            case 3:
                system("cls");
                printf("Estos han sido los movimientos en la cuenta: \n");
                break;
            case 4:
                system("cls");
                printf("Informes de cajero: \n");
                break;
            case 0:

            default:
                system("cls");
                printf("\nEl numero de opcion no es valido");
                break;
        }
        break;

    case 3:
        system("cls");
        titulo("CLIENTE",true);

        printf("1. Solicitar turno: \n");
        printf("0. Atras\n");

        printf("\nOpcion: \n");
        scanf("%d",&eleccion_cliente);

        switch(eleccion_cliente){
        case 1:
            system("cls");
            titulo("Turnos",false);
            printf("Numero de turno...");
            break;
        case 0:

        default:
            printf("\nEl numero de opcion no es valido");
            break;
        }
        break;

    case 4:
        system("cls");
        titulo("DE INFORMES",true);

        printf("1. Informes \n");
        printf("0. Atras\n");

        printf("\nOpcion: ");
        scanf("%d",&eleccion_informes);

        switch(eleccion_informes){
        case 1:
            system("cls");
            titulo("Informes",false);

            break;
        case 0:
            printf("Volviendo Atras");
        default:
            system("cls");
            printf("\nEl numero de opcion no es valido");
            break;
        }
        case 5:
            system("cls");
            titulo("ABM",true);

            menuPrincipal_ABM();

            printf("\nOpcion: ");
            scanf("%d",&eleccion_ABM);

            switch(eleccion_ABM){
                case 1:
                    system("cls");

                    menu_ABM_CLIENTE();

                    printf("\nOpcion: ");
                    scanf("%d",&opcion_cliente);

// Son de prueba
                    ClientePTR cliente = crearCliente("Borges","Benjamin",50926952,1234);
                    ClientePTR cliente_2 = crearCliente("Delfino","Agustin",38698710,1059);

                    agregarDatoLista(lista_clientes,cliente);
                    agregarDatoLista(lista_clientes,cliente_2);

                    int codigoSeguridad;
                    char respuesta;
                    ClientePTR nuevo_cliente;
                    ClientePTR cliente_DNI;

                    switch(opcion_cliente){
                        case 1:
                            system("cls");
                            titulo("CLIENTE",true);
                            printf("Ingrese un documento vinculado a una cuenta: ");
                            scanf("%d",&documento);

                            if(compararDNI(lista_clientes,documento)!= true){
                                system("cls");
                                printf("No se ha encontrado ningun cliente con dni %d vinculado a una cuenta.\n\n",documento);
                                printf("¿Desea registrar una cuenta?:\n\n");
                                printf("1. Registrar cuenta\n");
                                printf("2. Cancelar operacion\n");

                                printf("\nOpcion: ");
                                scanf("%d",&opcion_cliente);
                            //  Se inicia la operacion de registro de cuenta
                                if(opcion_cliente == 1){
                                    system("cls");
                                    titulo("\tREGISTRANDO SU CUENTA...",false);
                                    printf("Ingrese los datos de su cuenta, el codigo de seguridad debe ser de 4 digitos\n\n");

                                    nuevo_cliente = pedirCliente();
                            //  Se agrega el cliente a la lista de clientes
                                    agregarDatoLista(lista_clientes,nuevo_cliente);
                                    system("cls");

                                    titulo("\t### INFORMACION DE CLIENTE ###",false);
                                    imprimirCliente(nuevo_cliente);

                                    menuAtras();

                                    scanf("%d",&opcionMenu);
                                }
                                else{
                                    printf("Volviendo atras");
                                }
                            }
                            else{
                                system("cls");
                                titulo("CLIENTE ENCONTRADO",false);
                                printf("Se ha encontrado un cliente con documento %d\n\n",documento);
                                printf("Ingrese el codigo de seguridad: ");

                                scanf("%d",&codigoSeguridad);

                                if(compararCodigoSeguridad(lista_clientes,codigoSeguridad)!=true){
                                    printf("El codigo de seguridad que ha ingresado es incorrecto");
                                    menuAtras();
                                    scanf("%d",&opcionMenu);
                                }
                                else{
                                    titulo("DATOS DEL CLIENTE",false);

                                }
                            }
                            break;
                        case 2:
                            system("cls");
                            titulo("CLIENTE",true);
                            nuevo_cliente = pedirCliente();

                            system("cls");
                            titulo("DATOS DEL CLIENTE",false);
                            imprimirCliente(nuevo_cliente);
                            printf("\n\n");

                            menuAtras();

                            scanf("%d",&opcionMenu);

                            if(opcionMenu==0){

                            }

                            break;
                        case 3:
                            printf("Ingrese el numero de seguridad del cliente: \n");
                            scanf("%d",&codigoSeguridad);

                            if(compararCodigoSeguridad(lista_clientes,codigoSeguridad)!=true){
                                system("cls");
                                printf("No existe una cuenta vinculada con codigo de seguridad %d\n",codigoSeguridad);
                            }
                            else{

                                printf("¿Esta seguro que desea eliminar la cuenta con codigo de seguridad %d?\n\n",codigoSeguridad);
                                printf("\tY\t\tN\n");

                                printf("\nOpcion: ");
                                scanf("%s",&respuesta);

                                switch(respuesta){
                                case 'Y':
                                    system("cls");
                                    printf("El cliente ha sido eliminado con exito.\n");
                                    break;
                                case 'N':
                                    system("cls");
                                    printf("El cliente no ha sido eliminado.");
                                    break;
                                default:
                                    system("cls");
                                    printf("Opcion no valida");
                                    break;
                                }
                            }

                            break;
                        case 0:
                            printf("Volviendo atras");
                            break;
                        default:
                            printf("La opcion no es valida");
                            break;
                    }
                    break;

                case 2:
                    printf("ALGO");
                    break;
                case 3:
                    printf("ALGO");
                    break;
                case 0:
                    printf("ALGO");
                    break;
                default:
                    printf("La opcion no es valida");
                    break;
            }
    }

}

void menuAtras(){
    printf("9. Menu Principal\n");
    printf("0. Atras\n");

    printf("Opcion: ");
}

void titulo(char* palabra, bool menu){

    if(menu==true){
        printf("\t###------ MENU %s ------###\n\n",palabra);
    }
    else{
        printf("%s:\n\n",palabra);
    }
}

// MENUES DE SUCURSALES //
int submenuSucursal(){
    system("cls");
    int opcion;

    titulo("SUCURSALES",true);
    printf("Que sucursal desea elegir?\n");
    printf("1. Primera sucursal \n");
    printf("2. Segunda sucursal \n");
    printf("3. Tercera sucursal \n");

    printf("\nOpcion: ");
    scanf("%d",&opcion);

    int resultado = opcion;

    return resultado;
}

void subMenuMostrarSucursal(PtrLista lista_sucursales,int opcion){
    system("cls");

    opcion = opcion-1;


    SucursalPTR sucursal = (SucursalPTR)getDatoLista(lista_sucursales,opcion);

    titulo("INFORMACION DE SUCURSAL",false);

    printf("Numero de sucursal: %d\n",getNumeroSucursal(sucursal));
    imprimirDomicilio(sucursal->Domicilio_sucursal);
}

// MENUES ABM
void menuPrincipal_ABM(){
    printf("1. ABM cliente\n");
    printf("2. ABM cajero\n");
    printf("3. ABM Operaciones\n");
    printf("0. Atras\n");
    printf("9. Menu Principal\n");
}
void menu_ABM_CLIENTE(){
    titulo("- Altas, Bajas y Modificaciones",false);

    printf("1. Ingresar\n");
    printf("2. Dar de alta cliente\n");
    printf("3. Dar de baja cliente\n");
    printf("0. Atras\n");
}

