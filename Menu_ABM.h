#ifndef MENU_ABM_H_INCLUDED
#define MENU_ABM_H_INCLUDED
#include "Lista.h"
#include "TDA_MOVIMIENTOS.h"
#include "TDA_IMPUESTOS.h"
#include "Util.h"
#include "TDA_CLIENTE.h"
#include "TDA_CAJERO.h"
#include "TDA_CAJA.h"
#include "COLA.h"
#include "TDA_SUCURSAL.h"
#include "TDA_DOMICILIO.h"

/* Definicion de Primitivas */
/*--------------------------*/

// Operacion de menu principal de ABM
// Precondicion: ninguna
// Postcondicion: se mostrara el menu de ABM donde se desarrolla el programa
// Parametros: Los parametros utilizados son para asegurar el correcto funcionamiento del sistema
// lista_clientes: lista de donde se extraeran los clientes lista_cajero: lista de la que extraeran los cajeros
// sucursal_operativa: sucursal sobre la que se esta operando el sistema
void mostrarMenuABM(PtrLista lista_Clientes, PtrLista lista_Cajero, PtrLista lista_sucursales);

#endif // MENU_ABM_H_INCLUDED
