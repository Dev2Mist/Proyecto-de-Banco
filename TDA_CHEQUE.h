#ifndef TDA_CHEQUE_H_INCLUDED
#define TDA_CHEQUE_H_INCLUDED
#include "TDA_Dia_Y_Hora.h"
#include "TDA_FECHA.h"

int numero;

typedef struct Cheque{
    char nombreBanco[20];
    int NumeroDeCheque;
    float saldo;
}Cheque;

typedef Cheque* ChequePTR;

/////DECLARACION DE FUNCIONES DEL TDA_CHEQUE//////

// Operacion de creacion del cheque del cliente (CONSTRUCTOR)
Cheque crearCheque(char ChequeNombreDeBanco[20], int NumeroDeCheque, float saldo);

// Liberar la memoria asignada al cheque (DESTRUCTOR)
ChequePTR destruirCheque(ChequePTR Cheque);

// Obtener el nombre del banco asociado al cheque (GET)
char GetChequeNombreDeBanco(Cheque Cheque);

// Obtener el numero de cheque del cheque (GET)
int GetNumeroDeCheque(Cheque Cheque);

// Obtener la suma de dinero escrita en el cheque (GET)
float GetSumaDeDinero(Cheque Cheque);

// Modificar el nombre del banco asociado al cheque (SET)
void SetChequeNombreDeBanco(Cheque Cheque,  char ChequeNombreDeBanco[20]);

// Modificar el numero de cheque del cheque (SET)
void SetNumeroDeCheque(Cheque Cheque, int NumeroDeCheque);

// Modificar la suma de dinero escrita en el cheque (SET)
void SetSumaDeDinero(Cheque Cheque, float SumaDeDinero);

#endif // TDA_CHEQUE_H_INCLUDED
