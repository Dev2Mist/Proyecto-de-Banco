#ifndef TDA_IMPUESTOS_H_INCLUDED
#define TDA_IMPUESTOS_H_INCLUDED
#include "TDA_FECHA.h"
#include <stdbool.h>
#include "string.h"

typedef struct Impuesto{
    char nombre_impuesto[15];
    float Monto_Pagar;
    char fechaVencimiento[11];
    bool hay_impuesto;
}Impuesto;

typedef Impuesto* ImpuestoPTR;

/////DECLARACION DE FUNCIONES DEL TDA_IMPUESTO//////

// Operacion de creacion de memoria para Impuesto (CONSTRUCTOR)
// Precondicion:
// Postcondicion:
// Parametros:
// nombre_impuesto: nombre del impuesto, monto_pagar: monto a pagar del impuesto, dia: dia de la fecha,
// mes: mes de la fecha, anio: anio de la fecha
// devuelve un impuesto
Impuesto crearImpuesto(char Nombre_Impuesto[15]);

// Libera la memoria asignada a Impuesto (DESTRUCTOR)
ImpuestoPTR destruirImpuesto(ImpuestoPTR Impuesto);

//Operacion de obtencion del nombre de impuesto
//Precondicion: Impuesto debe haberse creado
//Postcondicion: Se obtiene el nombre del impuesto
//Parametros:
//Impuesto: TDA del que se obtiene el nombre del impuesto
//Devuelve un char* representando el nombre del impuesto
char getnombreimpuesto (Impuesto Impuesto);

//Operacion de obtencion del monto a pagar
//Precondicion: Impuesto debe haberse creado
//Postcondicion: Se obtiene el monto a pagar
//Parametros:
//Impuesto: TDA del que se obtiene el monto a pagar del impuesto
//Devuelve un float representando el monto a pagar del impuesto
float getmontopagar (Impuesto Impuesto);

//Operacion de asignacion del nombre del impuesto
//Precondicion: Impuesto debe haberse creado
//Postcondicion: Impuesto cambia el nombre del impuesto
//Parametros:
//Impuesto: TDA al que se le asignara el nuevo nombre del impuesto
//nombreImpuesto: char* representando el nombre del impuesto
//No devuelve valor
void setNombre_Impuesto (Impuesto Impuesto, char nombre_impuesto);

// Operacion de asignacion del monto a pagar
// Precondicion: impuesto debe haberse creado
// Postcondicion: impuesto cambia con el nuevo monto a pagar
// Parametros:
// Impuesto: TDA al que se le asignara el nuevo monto a pagar
// montoPagar: float representando el monto a pagar del impuesto
// No devuelve valor
void setMonto_Pagar (Impuesto Impuesto, float monto_pagar);

#endif // TDA_IMPUESTOS_H_INCLUDED
