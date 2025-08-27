#ifndef TDA_CAJERO_H_INCLUDED
#define TDA_CAJERO_H_INCLUDED
#include "Util.h"
#include "TDA_CAJERO.h"

typedef struct Cajero{
    char ApellidoCajero[30];
    char NombreCajero[30];
    int DNI;
    int cuil;
    int Legajo;
}Cajero ;

typedef Cajero* CajeroPTR;

/////DECLARACION DE FUNCIONES DE CAJERO//////

// Operacion de creacion de la estructura cajero (CONSTRUCTOR)
Cajero crearCajero(char ApellidoCajero[30], char NombreCajero[30], int legajo, int DNI);

//Operacion de destruccion de la estructura Cajero (DESTRUCTOR)
CajeroPTR destruirCajero (CajeroPTR Cajero);

//Operacion de obtencion del apellido del cajero
//Precondicion: Cajero debe haberse creado
//Postcondicion: Se obtiene el apellido del cajero
//Parametros:
//Cajero: TDA del que se obtiene el apellido del cajero
//Devuelve un char* representando el apellido del cajero
char getApellidoCajero(Cajero Cajero);

//Operacion de obtencion del nombre del cajero
//Precondicion: Cajero debe haberse creado
//Postcondicion: Se obtiene el nombre del cajero
//Parametros:
//Cajero: TDA del que se obtiene el nombre del cajero
//Devuelve un char* representando el nombre del cajero
char getNombreCajero (Cajero Cajero);

//Operacion de obtencion del cuil
//Precondicion: Cajero debe haberse creado
//Postcondicion: Se obtiene el cuil
//Parametros:
//Domicilio: TDA del que se obtiene el cuil
//Devuelve un entero representando el cuil
int getcuil(Cajero Cajero);

//Operacion de obtencion del legajo
//Precondicion: Cajero debe haberse creado
//Postcondicion: Se obtiene el legajo
//Parametros:
//Domicilio: TDA del que se obtiene el legajo
//Devuelve un entero representando el legajo
int getlegajo(Cajero Cajero);

// Operacion de obtencion de DNI
// Precondicion: Cajero debe haberse creado
// Postcondicion: se obtiene el legajo
// Parametros:
// cajero: TDA del que se obtiene el legajo
// Devuelve un entero representando el dni
int getDniCajero(Cajero cajero);

// Operacion de asignacion del apellido del cajero
// Precondicion: cajero debe haberse creado
// Postcondicion: Cajero cambia con el nuevo apellido
// Parametros:
// Cajero: TDA al que se le asignara el nuevo apellido
// ApellidoCajero: Caracteres representando el nuevo apellido
// No devuelve valor
void setApellidoCajero(Cajero Cajero, char ApellidoCajero[30]);

// Operacion de asignacion del nombre del cajero
// Precondicion: cajero debe haberse creado
// Postcondicion: Cajero cambia con el nuevo nombre
// Parametros:
// Cajero: TDA al que se le asignara el nuevo nombre
// NombreCajero: Caracteres representando el nuevo nombre
// No devuelve valor
void setNombreCajero(Cajero Cajero, char NombreCajero[30]);

// Operacion de asignacion del cuil del cajero
// Precondicion: cajero debe haberse creado
// Postcondicion: Cajero cambia con el nuevo cuil
// Parametros:
// Cajero: TDA al que se le asignara el nuevo cuil
// cuil: entero representando el nuevo cuil
// No devuelve valor
void setcuil (Cajero Cajero, int cuil);

// Operacion de asignacion del legajo del cajero
// Precondicion: cajero debe haberse creado
// Postcondicion: Cajero cambia con el nuevo legajo
// Parametros:
// Cajero: TDA al que se le asignara el nuevo legajo
// legajo: entero representando el nuevo legajo
// No devuelve valor
void setlegajo (Cajero Cajero, int Legajo);

char generarCuil(Cajero cajero);

//
//
//
//
//
//
Cajero pedirCajero();

#endif // TDA_CAJERO_H_INCLUDED
