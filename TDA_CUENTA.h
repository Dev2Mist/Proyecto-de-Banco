#ifndef TDA_CUENTA_H_INCLUDED
#define TDA_CUENTA_H_INCLUDED

int contador_numeroDeCuenta;

typedef struct Cuenta{
    int HayCuenta;
    int numeroDeCuenta;
    float saldo;
}Cuenta;

typedef Cuenta* CuentaPTR;

//*******************************************************
// INTERFAZ TDA CUENTA
//*******************************************************

// Operacion de creacion de cuenta del cliente (CONSTRUCTOR)
// Precondicion: El cliente no debe tener una cuenta en el Banco
// Postcondicion: Se ha creado la cuenta del cliente
// Parametros:
// cliente_banco: El cliente anteriormente creado
// Devuelve un puntero cuenta_cliente
Cuenta crearCuenta();

// Operacin de destruccion de cuenta del cliente (DESTRUCTOR)
// Precondicion: La cuenta se debe haber creado con crearCuenta
// Postcondicion: Se elimina la cuenta que se pasa como parametro
// Parametros:
// cuenta_cliente: La cuenta que sera eliminada
// Devuelve NULL
CuentaPTR destruirCuenta(CuentaPTR Cuenta);

//Operacion de  obtencion de si hay cuenta
//Precondicion: Cuenta debe haberse creado
//Postcondicion: Se determina si hay cuenta o no
//Parametros:
//Cuenta: TDA del que se obtiene la variable
//Devuelve un bool representando si hay cuenta creada o no
int gethayCuenta(Cuenta Cuenta);

//Operacion de  obtencion del numero de la cuenta
//Precondicion: Cuenta debe haberse creado
//Postcondicion: Se determina el numero de la cuenta
//Parametros:
//Cuenta: TDA del que se obtiene la variable
//Devuelve un entero representando el numero de la cuenta
int getnumero(Cuenta Cuenta);

//Operacion de  obtencion de si hay saldo
//Precondicion: Cuenta debe haberse creado
//Postcondicion: Se determina el saldo existente
//Parametros:
//Cuenta: TDA del que se obtiene la variable
//Devuelve un float representando la cantidad de saldo existente
float getsaldo(Cuenta Cuenta);

// Operacion de asignacion de la variable hay cuenta
// Precondicion: Cuenta debe haberse creado
// Postcondicion: Cuenta cambia con el nuevo valor de hay cuenta
// Parametros:
// Cuenta: TDA al que se le asignara el nuevo valor de la variable
// hayCuenta: booleano representando si hay cuenta
// No devuelve valor
void sethayCuenta(Cuenta Cuenta, int HayCuenta);

// Operacion de asignacion del numero
// Precondicion: cuenta debe haberse creado
// Postcondicion: Cuenta cambia con el nuevo numero
// Parametros:
// Cuenta: TDA al que se le asignara el nuevo numero
// numero: entero representando el numero de cuenta
// No devuelve valor
void setnumero(Cuenta Cuenta);

// Operacion de asignacion del saldo de la cuenta
// Precondicion: cuenta debe haberse creado
// Postcondicion: Cuenta cambia con el nuevo saldo disponible
// Parametros:
// Cuenta: TDA al que se le asignara el nuevo saldo
// saldo: float representando el saldo
// No devuelve valor
void setsaldo(Cuenta Cuenta, float saldo);

// Operacion de muestra del saldo
// Precondicion: cuenta debe haberse creado
// Postcondicion: Muestra el saldo de la cuenta
// Parametros:
// Cuenta: Cuenta del que se extrae el saldo para mostrar el saldo
// No devuelve valor
void imprimirSaldo(Cuenta cuenta_cliente);

#endif // TDA_CUENTA_H_INCLUDED
