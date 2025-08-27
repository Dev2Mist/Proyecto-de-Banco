#include "stdio.h"
#include "stdlib.h"
#include "MenuABM.h"
#include"Util.h"


void mostrarMenuABM(PtrLista lista_Clientes, PtrLista lista_Cajero, SucursalPTR sucursal_operativa){
    int eleccion_ABM=-1, opcion_aux;

    while(eleccion_ABM!=0){
    system("cls");
    titulo("ABM",true);

    printf("1. Dar de alta un cliente");
    printf("\n2. Dar de baja un cliente");
    printf("\n3. Dar de alta una sucursal");
    printf("\n4. Dar de baja una sucursal");
    printf("\n5. Dar de alta un cajero");
    printf("\n6. Dar de baja un cajero");
    printf("\n0. Atras\n\n");

    printf("Opcion: ");
    scanf("%d",&eleccion_ABM);

    switch(eleccion_ABM){
        case 1:
            system("cls");
            titulo("ABM",true);
            printf("Ingrese sus datos:\n");
            ClientePTR cliente_nuevo=pedirCliente();
            agregarDatoLista(lista_Clientes,cliente_nuevo);
            printf("Su cuenta ha sido creada\n\n");

            int eleccion_ABM = menuAnterior();

            break;
        case 2:
            system("cls");
            printf("Ingrese los datos del cliente que desea dar de baja:\n");
            int DniBuscado;
            scanf("%d", &DniBuscado);
            int posicion= compararDNI(lista_Clientes,DniBuscado);

            imprimirCliente(getDatoLista(lista_Clientes,posicion));
            break;

        case 3:
            system("cls");
            break;
        default:
            system("cls");
            printf("\nLa opcion ingresada no es correcta.");
            mensajeMenuPrincipal();
            sleep(2);
            break;
        }

    }
}
