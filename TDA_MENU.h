#ifndef TDA_MENU_H_INCLUDED
#define TDA_MENU_H_INCLUDED
#include "stdbool.h"
#include "TDA_SUCURSAL.h"
#include "TDA_DOMICILIO.h"
#include "TDA_CAJA.h"
#include "LISTA.h"
#include "TDA_CLIENTE.h"
#include "TDA_BANCO.h"

//Precondicion: No esta iniciado el programa
//Postcondicion:Se ha mostrado el menu y se han realizado las operaciones necesarias
//Devuelve NULL
void mostrarMenu();

//Precondicion: No se realiza la eleccion de los submenues
//Postcondicion; Se Realiza la eleccion
//Devuelve NULL
void menuPrincipal(int eleccion);

void atras(int eleccion);

#endif // TDA_MENU_H_INCLUDED
