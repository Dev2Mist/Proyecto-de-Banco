#include <stdio.h>
#include <stdlib.h>
#include "Util.h"
#include "TDA_CUENTA.h"

int contador_numeroDeCuenta = 0;

Cuenta crearCuenta(){
    if(contador_numeroDeCuenta>500){
        printf("No se ha podido crear la cuenta");
    }
    else{
        Cuenta cuenta;
        cuenta.numeroDeCuenta = contador_numeroDeCuenta;
        cuenta.saldo = 0;
        cuenta.HayCuenta = 1;
        setnumero(cuenta);
        return cuenta;
    }
}

CuentaPTR destruirCuenta(CuentaPTR Cuenta){
    free(Cuenta);
    return NULL;
}

void sethayCuenta(Cuenta Cuenta, int HayCuenta){
    Cuenta.HayCuenta = HayCuenta;
}

void setnumero(Cuenta Cuenta){
    contador_numeroDeCuenta++;
    Cuenta.numeroDeCuenta = contador_numeroDeCuenta;
}

void setsaldo(Cuenta Cuenta, float saldo){
    Cuenta.saldo = saldo;
}

int gethayCuenta(Cuenta Cuenta){
    return Cuenta.HayCuenta;
}

int getnumero(Cuenta Cuenta){
    return Cuenta.numeroDeCuenta;
}

float getsaldo(Cuenta Cuenta){
    return Cuenta.saldo;
}

void imprimirCuenta(Cuenta cuenta_cliente){
    printf("Saldo de la cuenta: $%f\n",getsaldo(cuenta_cliente));
    printf("Numero de cuenta: %d",getnumero(cuenta_cliente));
}
