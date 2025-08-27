#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "TDA_BANCO.h"
#include "TDA_CAJA.h"
#include "TDA_CAJERO.h"
#include "TDA_CLIENTE.h"
#include "TDA_DOMICILIO.h"
#include "TDA_IMPUESTOS.h"
#include "TDA_MOVIMIENTOS.h"
#include "TDA_SUCURSAL.h"
#include "TDA_FECHA.h"
#include "Util.h"
#include "TDA_CUENTA.h"
#include "TDA_CHEQUE.h"
#include "MENU.h"
#include "LISTA.h"
#include "COLA.h"
// INCLUYO MENU DE CLIENTES
#include "MenuClientes.h"
// INCLUYO MENU ABM
#include "MenuABM.h"
// INCLUYO MENU CAJERO
#include "Menu_Cajero.h"

void mostrarMenu(){
    titulo("PRINCIPAL",true);
    printf("1. Seleccion de sucursal\n");
    printf("2. Operacion de cajero\n");
    printf("3. Operacion de cliente\n");
    printf("4. ABM\n");
    printf("0. Salir del programa\n\n");

    printf("Opcion: ");
}

void menuPrincipal(){
    int eleccion = -1, eleccion_sucursal, numeroSucursalAct = -1;
    bool clienteIngresado = false;
    PtrLista lista_sucursal_operativa;
    SucursalPTR sucursal_operativa = (SucursalPTR)obtenerMemoria(sizeof(Sucursal));

//  Creacion del domicilio de las sucursales
    Domicilio domicilio_sucursal_1 = crearDomicilio("Av, Yrigoyen",1555,"Temperley","Buenos Aires");
    Domicilio domicilio_sucursal_2 = crearDomicilio("Laprida",1255,"Lomas de zamora","Buenos Aires");
    Domicilio domicilio_sucursal_3 = crearDomicilio("Avellaneda",285,"Temperley","Buenos Aires");

//  Creacion de los clientes
    Domicilio domicilio_tizi = crearDomicilio("Juncal",1200,"Lanus","Buenos Aires");
    ClientePTR  Cliente1 = crearCliente("Pose","Tiziano",45679812,14,5,2004,domicilio_tizi);
    Domicilio domicilio_benja = crearDomicilio("25 de mayo",680,"Temperley","Buenos Aires");
    ClientePTR  Cliente2 = crearCliente("Borges","Benjamin",50926952,10,4,2004,domicilio_benja);
    Domicilio domicilio_ian = crearDomicilio("Calle ian",100,"Lanus","Buenos Aires");
    ClientePTR  Cliente3 = crearCliente("Raschella","Ian",45418987,8,4,2004,domicilio_ian);
    Domicilio domicilio_pedro = crearDomicilio("Av. Corrientes",1300,"CABA","Buenos Aires");
    ClientePTR  Cliente4 = crearCliente("Pascal","Pedro",15498723,2,4,1975,domicilio_pedro);
    Domicilio domicilio_ben = crearDomicilio("Calle 10",125,"Localidad 10","Buenos Aires");
    ClientePTR  Cliente5 = crearCliente("Tennyson","Ben",10000000,10,10,2005,domicilio_ben);
    Domicilio domicilio_jim = crearDomicilio("Pearl Street",123,"Gotham","Gotham City");
    ClientePTR  cliente6 = crearCliente("Gordon","James",40987321,24,3,1952,domicilio_jim);
    Domicilio domicilio_nati = crearDomicilio("Arenales",1431,"Burzaco","Buenos Aires");
    ClientePTR cliente7 = crearCliente("Natalia","Ortiz",45299874,18,9,2003,domicilio_nati);

//  Creacion de los cajeros de la sucursales
    Cajero cajero_1 = crearCajero("Martinez","Martin",1,45873921);
    Cajero cajero_2 = crearCajero("Lopez","Julian",2,40938271);
    Cajero cajero_3 = crearCajero("Rodriguez","Matias",3,50938271);

    SucursalPTR sucursal_1 = crearSucursal(1,domicilio_sucursal_1,cajero_1);
    SucursalPTR sucursal_2 = crearSucursal(2,domicilio_sucursal_2,cajero_2);
    SucursalPTR sucursal_3 = crearSucursal(3,domicilio_sucursal_3,cajero_3);

    PtrLista lista_sucursales = crearLista();

    agregarDatoLista(lista_sucursales,sucursal_3);
    agregarDatoLista(lista_sucursales,sucursal_2);
    agregarDatoLista(lista_sucursales,sucursal_1);

    PtrLista lista_clientes = crearLista();

    agregarDatoLista(lista_clientes,Cliente1);
    agregarDatoLista(lista_clientes,Cliente2);
    agregarDatoLista(lista_clientes,cliente6);
    agregarDatoLista(lista_clientes,Cliente3);
    agregarDatoLista(lista_clientes,Cliente4);
    agregarDatoLista(lista_clientes,Cliente5);
    agregarDatoLista(lista_clientes,cliente7);

//    PtrLista lista_sucursales = crearLista();
    PtrLista lista_cajeros = crearLista();
    PtrLista lista_cuenta = crearLista();
    PtrCola cola_turnos_c = crearCola();
    PtrCola cola_turnos_i = crearCola();
    PtrCola cola_prioridad_c = crearCola();
    PtrCola cola_prioridad_i = crearCola();

    PtrLista cliente_operativo = crearLista();

while(eleccion!=0){
    system("cls");

    mostrarSucursalEnOperacion(numeroSucursalAct);
    printf("\n");

    if(listaVacia(cliente_operativo)!=true){
        ClientePTR cliente_operativo_A = getDatoLista(cliente_operativo,0);
        printf("SE ESTA OPERANDO CON CLIENTE DNI %d\n",cliente_operativo_A->Dni);
        clienteIngresado = true;
    }
    mostrarMenu();
    scanf("%d",&eleccion);

    switch(eleccion){
    case 1:
        menuSucursal();
        scanf("%d",&eleccion_sucursal);

        switch(eleccion_sucursal){
        case 1:
            system("cls");
            titulo("SUCURSALES",true);
            titulo("INFORMACION DE LA SUCURSAL 1",false);

            sucursal_operativa = getSucursal_por_num(lista_sucursales,eleccion_sucursal);

            imprimirSucursal(sucursal_operativa);
            numeroSucursalAct = 1;

            printf("\n\n");

            eleccion_sucursal = atras();
            break;
        break;
        case 2:
            system("cls");
            titulo("SUCURSALES",true);
            titulo("INFORMACION DE LA SUCURSAL 2",false);

            sucursal_operativa = getSucursal_por_num(lista_sucursales,eleccion_sucursal);

            imprimirSucursal(sucursal_operativa);
            numeroSucursalAct = 2;
            printf("\n\n");

            eleccion_sucursal = atras();
            break;
        case 3:
            system("cls");
            titulo("SUCURSALES",true);
            titulo("INFORMACION DE LA SUCURSAL 3",false);

            sucursal_operativa = getSucursal_por_num(lista_sucursales,eleccion_sucursal);

            imprimirSucursal(sucursal_operativa);
            numeroSucursalAct = 3;
            printf("\n\n");

            eleccion_sucursal = atras();
            break;
        case 0:
            system("cls");
            numeroSucursalAct = -1;
            mensajeMenuPrincipal();
            sleep(1);
            break;
        default:
            system("cls");
            printf("La opcion ingresada no es correcta.");
            mensajeMenuPrincipal();
            sleep(3);
            break;
        }
        break;
    case 2:
        system("cls");
        if(clienteIngresado==true){
            mostrarMenu_Cajero(cliente_operativo,sucursal_operativa,cola_turnos_c,cola_turnos_i,cola_prioridad_c,cola_prioridad_i);
        }
        else{
            printf("\t#####----- ERROR -----######\n\n");
            printf("Todavia no se ha registrado ningun cliente, primero debe acceder al menu de clientes\n\n");
            eleccion = menuAnterior();
        }
        break;
    case 3:
        if(numeroSucursalAct!=-1){
        system("cls");
        mostrarMenuClientes(lista_clientes,sucursal_operativa,cola_turnos_c,cola_turnos_i,cola_prioridad_c,cola_prioridad_i,cliente_operativo);
        }
        else{
            system("cls");
            printf("\t#####----- ERROR -----######\n\n");
            printf("Todavia no ha elegido una sucursal\n\n");
            printf("9. Atras\n\n");

            printf("Opcion: ");
            scanf("%d",&eleccion);
        }
        break;
    case 4:
        mostrarMenuABM(lista_clientes,lista_cajeros,lista_sucursales);
        break;
    case 0:
        system("cls");
        imprimirSucursal(sucursal_operativa);
        printf("\n\nCerrando sesion, hasta pronto...\n");
        sleep(3);
        guardarSucursal_en_archivo(lista_sucursales);
        break;
    default:
        system("cls");
        printf("La opcion ingresada no es correcta.");
        mensajeMenuPrincipal();
        sleep(2);
        break;
    }

}
}

// Menu SUCURSAL
void menuSucursal(){
    system("cls");

    titulo("SUCURSALES",true);
    printf("Elija la sucursal:\n");
    printf("1. Sucursal numero 1\n");
    printf("2. Sucursal numero 2\n");
    printf("3. Sucursal numero 3\n");
    printf("0. Atras\n\n");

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

void animacion(char* string){
    for(int j = 0 ; j < 2 ; j++){
        system("cls");
        printf("%s",string);
        for(int i = 0 ; i < 3 ; i++){
            printf(".");
            sleep(1);
        }
    }
}
