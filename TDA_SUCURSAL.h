#ifndef TDA_SUCURSAL_H_INCLUDED
#define TDA_SUCURSAL_H_INCLUDED

#include "TDA_CAJA.h"
#include "TDA_DOMICILIO.h"
#include "Util.h"


typedef struct{
    int HaySucursal;
    int Numero_sucursal;
    Domicilio Domicilio_sucursal;
    Cajero cajero_sucursal;
    float saldo;
    float ingresos;
    float egresos;
    float balance;
}Sucursal;

typedef Sucursal* SucursalPTR;

//*******************************************************
// INTERFAZ TDA SUCURSAL
//*******************************************************

// Operacion de creacion de sucursal (CONSTRUCTOR)
// Precondicion: No debe existir una sucursal los datos ingresados
// Postcondicion: Se ha creado la cuenta del cliente
// Parametros:
// numero: numero de la sucursal, Domicilio: domicilio de la sucursal
// Devuelve un puntero sucursal_banco
SucursalPTR crearSucursal(int Numero_sucursal, Domicilio domicilio, Cajero cajero);

// Operacion de destruccion de sucursal (DESTRUCTOR)
// Precondicion: La sucursal debe haber sido creada con crearSucursal
// Postcondicion: Se elimina la sucursal que se pasa como parametro
// Parametros:
// sucursal_banco: la sucursal que sera eliminada
// Devuelve NULL
SucursalPTR destruirSucursal(SucursalPTR sucursal);

//Operacion de obtencion de si hay sucursal
//Precondicion: Sucursal debe haberse creado
//Postcondicion: Se sabe si hay sucursal o no
//Parametros:
//Sucursal: TDA del que se obtiene la variable
//Devuelve un entero representando si hay sucursal o no
int gethaysucursal(SucursalPTR sucursal);

//Operacion de obtencion del numero de la sucursal
//Precondicion: sucursal debe haberse creado
//Postcondicion: Se obtiene el numero de sucursal
//Parametros:
//Sucursal: TDA del que se obtiene el numero de sucursal
//Devuelve un entero representando el numero de sucursal correspondiente
int getnumeroSucursal(SucursalPTR sucursal);

//
//
//
//
//
//
Domicilio getDomicilioSucursal(SucursalPTR sucursal);

// Operacion de asignacion de si hay sucursal o no (SETTER)
// Precondicion: Una sucursal debe haber sido creada con crearSucursal
// Postcondicion: Se asigna el valor dependiendo de si la sucursal existe
// Parametros:
// Movimientos: TDA al que se le asignara el nuevo valor de la variable
// haySucursal: entero representando las sucursales existentes
// Devuelve NULL
void setHaySucursal(SucursalPTR sucursal, int HaySucursal);

// Operacion de asignacion del numero de sucursal (SETTER)
// Precondicion: Una sucursal debe haber sido creada con crearSucursal
// Postcondicion: Se asigna el numero de la sucursal para diferenciarlas
// Parametros:
// Movimientos: TDA al que se le asignara el nuevo valor de la variable
// numeroSucursal: entero representando los distintos numeros de sucursales
// Devuelve NULL
void setnumeroSucursal(SucursalPTR sucursal, int Numero_sucursal);

// Imprime los datos de la sucursal
// Precondicion: la sucursal debe haberse creado
// Postcondicion: Imprime los datos de la sucursal
// Parametros:
// sucursal: sucursal de la que se mostraran los datos
// No devuelve nada
void imprimirSucursal(SucursalPTR sucursal);

// Operacion de almacenamiento de cliente en el archivo
// Precondicion: Cliente debe haberse creado
// Postcondicion: Se guarda el cliente en el archivo
// Parametros:
// lista_clientes: la lista de clientes de donde se sacan los datos
// No devuelve nada
void guardarSucursal_en_archivo(PtrLista lista_sucursales);

// Operacion de carga de sucursales en la lista
// Precondicion: lista_sucursales debe haberse creado
// Postcondicion: Se cargan las sucursales en lista_susursales
// Parametros:
// lista_sucursales: la lista de sucursales en donde se cargan las sucursales
// No devuelve nada
void cargarListaSucursal(PtrLista lista_sucursales);

// Operacion de adicion de sucursal a la lista
// Precondicion: Sucursal y lista deben haberse creado
// Postcondicion: Se agrega la sucursal a la lista
// Parametros:
// lista_sucursal: lista de sucursales  sucursal: sucursal que se añadira a la lista
// No devuelve nada
void agregarSucursal_lista(PtrLista lista_sucursal,SucursalPTR sucursal);

int buscarSucursalNum(PtrLista lista_sucursal, int numeroSucursal);


#endif // TDA_SUCURSAL_H_INCLUDED
