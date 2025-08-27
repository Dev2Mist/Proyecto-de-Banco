#ifndef TDA_BANCO_H_INCLUDED
#define TDA_BANCO_H_INCLUDED

#include "TDA_CLIENTE.h"
#include "TDA_CUENTA.h"
#include "TDA_DOMICILIO.h"

typedef struct Banco{
    char* nombre_banco;
    PtrLista lista_sucursales;
    PtrLista lista_clientes;
    DomicilioPTR domicilio_banco;
}Banco;

typedef Banco* BancoPTR;

BancoPTR banco;


//**
// INTERFAZ TDA BANCO
//**

// Operacion de creacion (Constructor)
// Precondicion: el banco no ha sido creado
// Postcondicion: se crea un banco con nombre, incluyendo las estructuras cliente y cuenta
// Parametros:
//
// Devuelve puntero a la estructura Banco en memoria dinamica
BancoPTR crearBanco(PtrLista lista_sucursales, PtrLista lista_clientes, DomicilioPTR domicilio_banco);

// Operacion de destruccion (Destructor)
// Precondicion: Banco debe haberse creado con crearBanco
// Postcondicion: se destruye Banco y se libera la memoria que ocupaba
// Parametros:
// Banco: TDA a destruir
// Devuelve NULL
BancoPTR destruirBanco(BancoPTR Banco);

// Operacion de obtencion del nombre del banco
//Precondicion: banco debe haberse creado
//Postcondicion: Se obtiene el nombre del banco
//Parametros:
//Banco: TDA del que se obtiene el nombre banco
//Devuelve un char* representando el nombre del banco obtenido
char getnombre_banco (BancoPTR Banco);

// Operacion de asignacion del nombre
// Precondicion: Banco debe haberse creado
// Postcondicion: Banco cambia con el nuevo nombre del banco
// Parametros:
// Banco: TDA al que se le asignara el nuevo nombre
// nombre_banco: Caracteres representando el nuevo nombre
// No devuelve valor
void setnombre_banco(BancoPTR Banco, char* nombre_banco);


#endif // TDA_BANCO_H_INCLUDED
