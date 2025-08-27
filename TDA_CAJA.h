#ifndef TDA_CAJA_H_INCLUDED
#define TDA_CAJA_H_INCLUDED
#include <stdbool.h>
#include "TDA_CAJERO.h"
#include "TDA_IMPUESTOS.h"

int turno_cliente;

typedef struct Caja{
    bool estado_caja;
    Cajero cajero;
    float saldo;
    Impuesto impuesto;
}Caja;

typedef Caja* CajaPTR;

/////DECLARACION DE FUNCIONES DE CAJA//////

// Operacion de creacion de la estructura caja (CONSTRUCTOR)
// Precondicion: No debe existir la caja
// Postcondicion: La caja sera creada con los parametros pasados
// Parametros:
// turno_letra: Turno letra turno_numero: Turno numero
// Devuelve un puntero a Caja
Caja crearCaja();

// Operacion de destruccion de caja (DESTRUCTOR)
// Precondicion: Caja debe haber sido creada con crearCaja
// Postcondicion: Se elimina la caja que se pasa como parametro
// Parametros:
// Caja: La caja que sera eliminada
// Devuelve NULL
CajaPTR destruirCaja(CajaPTR Caja);

//Operacion de obtencion del nombre de caja
//Precondicion: caja debe haberse creado
//Postcondicion: Se obtiene el estado de la caja
//Parametros:
//Devuelve un bool para determinar si la caja esta ocupada
//1=ocupada 0=vacia
bool getEstadoCaja(Caja Caja);

//Operacion de asignacion del estado de la caja
//Precondicion: Caja debe haberse creado
//Postcondicion: Caja cambia el estado de la caja
//Parametros:
//estado_caja : bool representando el estado de la caja
//No devuelve valor
void setEstadoCaja (Caja Caja, bool estado_caja);

#endif // TDA_CAJA_H_INCLUDED
