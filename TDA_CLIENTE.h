#ifndef TDA_CLIENTE_H_INCLUDED
#define TDA_CLIENTE_H_INCLUDED
#include "LISTA.h"
#include "TDA_CUENTA.h"
#include "TDA_IMPUESTOS.h"
#include "TDA_DOMICILIO.h"

typedef struct Cliente{
    int HayCliente;
    char* ApellidoCliente;
    char* NombreCliente;
    int Dni;
    char fechaDeNacimiento[11];
    int edad;
    char operacion;
    Cuenta cuenta;
    Impuesto impuesto_cliente[4];
    bool prioridad;
    Domicilio domicilio_cliente;
}Cliente;

typedef Cliente* ClientePTR;

//*******************************************************
// INTERFAZ TDA CLIENTE
//*******************************************************

// Operacion de creacion de la cuenta de cliente (CONSTRUCTOR)
// Precondicion: La cuenta no debe haber sido creada anteriormente
// Postcondicion: Se creo el cliente
// Parametros
// apellidoCliente: apellido del cliente, nombreCliente: nombre del cliente, dni: numero de dni del cliente
// devuelve cliente_banco
ClientePTR crearCliente(char* ApellidoCliente, char* NombreCliente, int Dni, int dia, int mes, int anio, Domicilio domicilio_cliente);

// Operacion de destruccion de la cuenta de cliente (DESTRUCTOR)
// Precondicion: El cliente debe haberse creado anteriormente
// Postcondicion: Se elimina el cliente que se pasa como parametro
// Parametros:
// cliente_banco
// Devuelve NULL
ClientePTR destruirCliente(ClientePTR Cliente);

//Operacion de  obtencion del cliente
//Precondicion: Cliente debe haberse creado
//Postcondicion: Se obtiene si hay cliente
//Parametros:
//Cliente: TDA del que se obtiene la variable
//Devuelve un entero representando si hay cliente
int gethayCLiente(ClientePTR Cliente);

//Operacion de obtencion del apellido del cliente
//Precondicion: Cliente debe haberse creado
//Postcondicion: Se obtiene el apellido del cliente
//Parametros:
//Cliente: TDA del que se obtiene el apellido del cliente
//Devuelve un char* representando el Apellido del cliente
char* getapellidoCliente(ClientePTR Cliente);

//Operacion de obtencion del nombre del cliente
//Precondicion: Cliente debe haberse creado
//Postcondicion: Se obtiene el nombre del cliente
//Parametros:
//Cliente: TDA del que se obtiene el nombre del cliente
//Devuelve un char* representando el nombre del cliente
char* getnombreCliente(ClientePTR Cliente);

//Operacion de obtencion del dni del cliente
//Precondicion: Cliente debe haberse creado
//Postcondicion: Se obtiene el dni del cliente
//Parametros:
//Cliente: TDA del que se obtiene el dni del cliente
//Devuelve un entero representando el dni del cliente
int getdni(ClientePTR Cliente);

// Operacion de asignacion de la variable hay cliente
// Precondicion: Cliente debe haberse creado
// Postcondicion: Cliente cambia con el nuevo valor de hay cliente
// Parametros:
// Cliente: TDA al que se le asignara el nuevo valor de la variable
// hayCliente: entero representando si hay cliente
// No devuelve valor
void sethayCliente(ClientePTR Cliente, int HayCliente);

// Operacion de asignacion del apellido
// Precondicion: Cliente debe haberse creado
// Postcondicion: Cliente cambia con el nuevo apellido
// Parametros:
// Cliente: TDA al que se le asignara el nuevo apellido
// apellidoCliente: Caracteres representando el nuevo apellido
// No devuelve valor
void setapellidoCliente(ClientePTR Cliente, char* ApellidoCliente);

// Operacion de asignacion del Nombre
// Precondicion: Cliente debe haberse creado
// Postcondicion: Cliente cambia con el nuevo nombre
// Parametros:
// Cliente: TDA al que se le asignara el nuevo nombre
// nombreCliente: Caracteres representando el nuevo Nombre
// No devuelve valor
void setnombreCliente(ClientePTR Cliente, char* NombreCliente);

// Operacion de asignacion del dni
// Precondicion: Cliente debe haberse creado
// Postcondicion: Cliente cambia con el nuevo dni
// Parametros:
// Cliente: TDA al que se le asignara el nuevo dni
// dni: entero representando el nuevo dni
// No devuelve valor
void setdni(ClientePTR Cliente, int Dni);

// Imprime por pantalla los datos de un cliente segun su DNI
// Precondicion: Cliente debe haberse creado
// Postcondicion: Se muestran por pantalla los datos de un cliente segun su DNI
// Parametros:
// Lista: lista donde esta el cliente   dni: DNI del cliente
// No devuelve nada
void mostrarClienteLista(PtrLista lista, int dni);

// Operacion de almacenamiento de cliente en el archivo
// Precondicion: Cliente debe haberse creado
// Postcondicion: Se guarda el cliente en el archivo
// Parametros:
// lista_clientes: la lista de clientes de donde se sacan los datos
// No devuelve nada
void guardarCliente_en_archivo(PtrLista lista_clientes);

// Agrega cliente a una lista de clientes
// Precondicion: Lista y cliente deben existir
// Postcondicion: Se agregae l cliente a la lista de clientes
// Parametros:
// lista_clientes: lista de clientes    cliente: cliente que se agregara a la lista
// No devuelve nada
void agregarClienteLista(PtrLista lista_clientes,ClientePTR cliente);

// Muestra todos los clientes de una lista de clientes
// Precondicion: La lista debe existir y debe contener SI O SI datos de tipo Cliente
// Postcondicion: Muestra todos los clientes de una lista de clientes
// Parametros:
// lista_clientes: lista de los clientes que se mostraran por pantalla
// No devuelve nada
void imprimirListaClientes(PtrLista lista_clientes);


#endif // TDA_CLIENTE_H_INCLUDED
