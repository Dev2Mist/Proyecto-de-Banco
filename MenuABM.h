#ifndef MENUABM_H_INCLUDED
#define MENUABM_H_INCLUDED

#include "Lista.h"
#include "TDA_MOVIMIENTOS.h"
#include "TDA_IMPUESTOS.h"
#include "Util.h"
#include "TDA_CLIENTE.h"
#include "TDA_CAJERO.h"
#include "TDA_CAJA.h"
#include "COLA.h"
#include "TDA_SUCURSAL.h"


void mostrarMenuABM(PtrLista lista_Clientes, PtrLista lista_Cajero, SucursalPTR sucursal_operativa);

#endif // MENUABM_H_INCLUDED
