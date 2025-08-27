#ifndef MENU_CAJERO_H_INCLUDED
#define MENU_CAJERO_H_INCLUDED
#include "LISTA.h"
#include "COLA.h"
#include "TDA_SUCURSAL.h"
#include "TDA_CLIENTE.h"

void mostrarMenu_Cajero(PtrLista cliente_operativo, SucursalPTR sucursal_operativa, PtrCola cola_turnos_c, PtrCola cola_turnos_i, PtrCola cola_prioridad_c, PtrCola cola_prioridad_i);

void operatoria_deposito(ClientePTR cliente_operativo, SucursalPTR sucursal_operativa);

void operatoria_retiro(ClientePTR cliente_operativo, SucursalPTR sucursal_operativa);

#endif // MENU_CAJERO_H_INCLUDED
