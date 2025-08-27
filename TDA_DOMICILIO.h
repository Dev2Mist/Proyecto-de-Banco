#ifndef TDA_DOMICILIO_H_INCLUDED
#define TDA_DOMICILIO_H_INCLUDED

#include "Util.h"
#include "LISTA.h"

typedef struct Domicilio {
    char Calle[30];
    int NumeroDeCalle;
    char Localidad[30];
    char Provincia[30];
}Domicilio;

typedef Domicilio* DomicilioPTR;

/////DECLARACION DE FUNCIONES DE DOMICILIO//////

// Operacion de creacion de la estructura domicilio (CONSTRUCTOR)
Domicilio crearDomicilio(char Calle[30], int NumeroDeCalle, char Localidad[30], char Provincia[30]);

// Liberar la memoria asignada a domicilio (DESTRUCTOR)
DomicilioPTR destruirDomicilio(DomicilioPTR Domicilio);

// Operacion de obtencion de la calle del domicilio
//Precondicion: Domicilio debe haberse creado
//Postcondicion: Se obtiene la calle del domicilio
//Parametros:
//Domicilio: TDA del que se obtiene la calle
//Devuelve un char* representando la calle obtenida
char getCalle (Domicilio Domicilio);

//Operacion de obtencion del Numero de la calle
//Precondicion: Domicilio debe haberse creado
//Postcondicion: Se obtiene el numero de calle del domicilio
//Parametros:
//Domicilio: TDA del que se obtiene el numero de la calle
//Devuelve un entero representando el numero de la calle obtenida
int getNumeroDeCalle(Domicilio Domicilio);

//Operacion de obtencion de la localidad del domicilio
//Precondicion: Domicilio debe haberse creado
//Postcondicion: Se obtiene la localidad del domicilio
//Parametros:
//Domicilio: TDA del que se obtiene la localidad
//Devuelve un char* representando la localidad obtenida
char getLocalidad(Domicilio Domicilio);

//Operacion de  obtencion de la provincia del domicilio
//Precondicion: Domicilio debe haberse creado
//Postcondicion: Se obtiene la provincia del domicilio
//Parametros:
//Domicilio: TDA del que se obtiene la provincia
//Devuelve un char* representando la provincia obtenida
char getProvincia (Domicilio Domicilio);

// Operacion de asignacion de la calle
// Precondicion: fecha debe haberse creado
// Postcondicion: Domicilio cambia con la nueva Calle
// Parametros:
// Domicilio: TDA al que se le asignara la nueva Calle
// Calle: Caracteres representando la nueva Calle
// No devuelve valor
void setCalle (Domicilio Domicilio, char calle);

// Operacion de asignacion del numero de la calle
// Precondicion: fecha debe haberse creado
// Postcondicion: Domicilio cambia con el nuevo valor del numero de la calle
// Parametros:
// Domicilio: TDA al que se le asignara el nuevo numero de la calle
// NumeroDeCalle: entero representando el nuevo NumeroDeCalle
// No devuelve valor
void setNumeroDeCalle (Domicilio Domicilio, int NumeroDeCalle);

// Operacion de asignacion de la localidad
// Precondicion: fecha debe haberse creado
// Postcondicion: Domicilio cambia con la nueva localidad
// Parametros:
// Domicilio: TDA al que se le asignara la nueva Localidad
// Localidad: Caracteres representando la nueva Localidad
// No devuelve valor
void setLocalidad (Domicilio Domicilio, char Localidad);

// Operacion de asignacion de la provincia
// Precondicion: fecha debe haberse creado
// Postcondicion: Domicilio cambia con la nueva provincia
// Parametros:
// Domicilio: TDA al que se le asignara la nueva provincia
// Provincia: Caracteres representando la nueva provincia
// No devuelve valor
void setProvincia (Domicilio Domicilio, char Provincia);

// Imprime los datos de un domicilio
// Precondicion: Debe haberse creado un domicilio
// Postcondicion: Se muestra por pantalla el domicilio
// Parametros:
// domicilio: domicilio que se pasa por parametro
// No devuelve valor
//void imprimirDomicilio(DomicilioPTR domicilio);

// Mostrar por pantalla un domicilio de una lista
// Precondicion: Debe haberse creado una lista
// Postcondicion: Muestra el domicilio almacenado en la lista
// Parametros:
// lista: lista que almacena al domicilio   posicion: posicion del nodo en la lista
// No devuelve valor
void mostrarDomicilio(PtrLista lista, int posicion);

PtrDato getDomicilio(PtrLista lista, int posicion);

Domicilio pedirDomicilio();

void imprimirDomicilio(Domicilio domicilio);

#endif // TDA_DOMICILIO_H_INCLUDED
