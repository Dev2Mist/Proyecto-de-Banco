#ifndef TDA_MOVIMIENTOS_H_INCLUDED
#define TDA_MOVIMIENTOS_H_INCLUDED

#include "TDA_CHEQUE.h"
#include "TDA_CUENTA.h"
#include "TDA_FECHA.h"
#include "TDA_IMPUESTOS.h"

typedef struct Movimientos {
    int Efectivo;
    int Operacion;//Variable boolena para determinar si se paga un impuesto, se transfiere o retira, el efectivo o el cheque
    ChequePTR Cheque_movimientos; // Usamos TDA_CHEQUE
    CuentaPTR Cuenta_movimientos;// Usamos TDA_CUENTA
    FechaPTR Fecha_movimientos;// Usamos TDA_FECHA
    ImpuestoPTR Impuesto_movimientos;// Usamos TDA_IMPUESTO
}Movimientos;

typedef Movimientos* MovimientosPTR;

/////DECLARACION DE FUNCIONES DEL TDA_MOVIMIENTOS//////


// Operacion de asignacion de memoria para la strucutura movimientos del cliente (CONSTRUCTOR)
MovimientosPTR crearMovimientos(int Efectivo, int Operacion,ChequePTR cheque_movimientos, CuentaPTR cuenta_movimientos, FechaPTR fecha_movimientos, ImpuestoPTR impuesto_movimientos);

// Liberar la memoria asignada a movimientos (DESTRUCTOR)
MovimientosPTR destruirMovimientos(MovimientosPTR Movimientos);

//Operacion de  obtencion del efectivo
//Precondicion: Movimientos debe haberse creado
//Postcondicion: Se determina el efectivo
//Parametros:
//Movimientos: TDA del que se obtiene el efectivo
//Devuelve un entero representando el efectivo
int getEfectivo(MovimientosPTR Movimientos);

//Operacion de  obtencion de la operacion a realizar
//Precondicion: Cuenta debe haberse creado
//Postcondicion: Se determina la operacion a realizar
//Parametros:
//Movimientos: TDA del que se obtiene la variable
//Devuelve un entero representando la operacion que se va realizar
int getOperacion (MovimientosPTR Movimientos);

// Operacion de asignacion del efectivo
// Precondicion: Movimientos debe haberse creado
// Postcondicion: Movimientos cambia con la nueva cantidad de efectivo
// Parametros:
// Movimientos: TDA al que se le asignara el nuevo valor de la variable
// Efectivo: entero representando el efectivo
// No devuelve valor
void setEfectivo(MovimientosPTR Movimientos, int Efectivo);

// Operacion de asignacion de la operacion
// Precondicion: Movimientos debe haberse creado
// Postcondicion: Movimientos cambia con el nuevo valor de operacion
// Parametros:
// Movimientos: TDA al que se le asignara el nuevo valor de la variable
// Operacion: entero representando la operacion
// No devuelve valor
void setOperacion (MovimientosPTR Movimientos, int Operacion);

#endif // TDA_MOVIMIENTOS_H_INCLUDED
