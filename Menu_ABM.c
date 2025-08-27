#include "stdio.h"
#include "stdlib.h"
#include "Menu_ABM.h"

void mostrarMenuABM(PtrLista lista_Clientes, PtrLista lista_Cajero, PtrLista lista_sucursales){
    int eleccion_ABM=-1, DniBuscado, numeroSucursalBuscado;
    int opcion_cliente, opcion_sucursal;

    ClientePTR cliente_nuevo = NULL;

    while(eleccion_ABM!=0){
    system("cls");
    titulo("ABM",true);

    printf("1. Dar de alta un cliente");
    printf("\n2. Dar de baja un cliente");
    printf("\n3. Dar de alta una sucursal");
    printf("\n4. Dar de baja una sucursal");
    printf("\n0. Atras\n\n");

    printf("Opcion: ");
    scanf("%d",&eleccion_ABM);

    switch(eleccion_ABM){
        case 1:
            system("cls");
            titulo("ABM",true);
            printf("Ingrese el DNI del cliente:\n");
            ClientePTR cliente_nuevo = pedirCliente();
            if(compararDNI(lista_Clientes,cliente_nuevo->Dni)!=-1){
                printf("Ya existe un cliente con ese DNI");
                destruirCliente(cliente_nuevo);
            }
            else{
                if(cliente_nuevo!=NULL){
                    printf("El cliente ha sido creado con exito");
                    agregarDatoLista(lista_Clientes,cliente_nuevo);
                }
                else{
                    printf("No ha podido crearse el cliente");
                }
            }
            sleep(5);

            break;
        case 2:
            system("cls");
            titulo("BAJA DE CLIENTES",true);
            printf("Ingrese el DNI del cliente que desea dar de baja: ");

            scanf("%d", &DniBuscado);

            int DNI_verificado = compararDNI(lista_Clientes,DniBuscado);

            if(DNI_verificado!=-1){
                printf("Se ha encontrado el cliente con DNI %d\n ",DniBuscado);
                printf("Esta a punto de borrar el cliente con DNI %d\n\n",DniBuscado);
                printf("¿Usted esta seguro de que quiere hacer esto?\n\n");
                printf("1. Si, estoy seguro\n");
                printf("2. No, cancelar operacion\n\n");
                printf("Opcion: ");
                scanf("%d",&opcion_cliente);
                printf("\n\n");

            switch(opcion_cliente){
            case 1:
            if(removerDeLista(lista_Clientes,DNI_verificado)!=NULL){

                printf("\nEl cliente ha sido eliminado");

            }
            else{
                printf("\n No se ha podido eliminar el cliente");
            }
                sleep(3);
                break;
            case 2:
                printf("De acuerdo, operacion cancelada");
                break;
            default:
                printf("Opcion no valida");
            break;
            }
            break;
            }
            else{
                printf("No existe ningun cliente con DNI %d ",DniBuscado);
            }
            sleep(3);
            break;

            case 3:
            system("cls");
            titulo("ALTA SUCURSAL",true);
            printf("Ingrese el numero de la nueva sucursal: \n");
            scanf("%d",&numeroSucursalBuscado);
            if(buscarSucursalNum(lista_sucursales,numeroSucursalBuscado)!=-1){
                printf("Ya existe una sucursal con este numero");
            }
            else{
                Domicilio domicilio_nuevo=pedirDomicilio();
                Cajero cajero_nuevo=pedirCajero();
                SucursalPTR sucursal_nuevo=crearSucursal(numeroSucursalBuscado,domicilio_nuevo,cajero_nuevo);
                agregarDatoLista(lista_sucursales,sucursal_nuevo);
                if(buscarSucursalNum(lista_sucursales,numeroSucursalBuscado)!=-1){
                    printf("Se ha creado la sucursal con exito\n\n");
                    imprimirSucursal(sucursal_nuevo);
                }
                else{
                    printf("\nNo se ha podido crear la sucursal");
                }
            }
            printf("\n\n");
            opcion_cliente = menuAnterior();

            break;
        case 4:
            system("cls");
            printf("\n Ingrese  el numero de la sucursal a destruir: ");
            scanf("%d",&numeroSucursalBuscado);
            int sucursalEncontrada=buscarSucursalNum(lista_sucursales, numeroSucursalBuscado);
            printf("\nLa sucursal encontrada es:%d ¿Esta seguro de que quiere eliminarla?\n", numeroSucursalBuscado);
            printf("Opcion:\n");
            printf("\n1. Si, estoy seguro\n");
            printf("\n2. No, cancelar operacion\n\n");
            scanf("%d",&opcion_sucursal);
            printf("\n\n");
            switch(opcion_sucursal){
            case 1:

                if(removerDeLista(lista_sucursales,sucursalEncontrada)!=NULL){
                printf("\nLa sucursal ha sido destruida");
                }
                else{
                    printf("\n La sucursal no ha podido destruirse");
                }
                opcion_cliente=menuAnterior();
                break;
            case 2:
                printf("De acuerdo la operacion ha sido cancelada");
                mensajeMenuPrincipal();
                sleep(3);
                break;
            case 9:
                mensajeMenuPrincipal();
                break;
            default:
                printf("\nOpcion invalida\n");
                mensajeMenuPrincipal();
                break;
                }
            break;
        case 0:
            system("cls");
            mensajeMenuPrincipal();
            break;
        default:
            system("cls");
            printf("\nLa opcion ingresada no es correcta.");
            mensajeMenuPrincipal();
            sleep(2);
            break;
    }
    break;
    }
    }
