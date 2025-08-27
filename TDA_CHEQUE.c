#include <stdio.h>
#include <stdlib.h>
#include "Util.h"
#include "TDA_CHEQUE.h"

Cheque crearCheque(char ChequeNombreDeBanco[20], int NumeroDeCheque, float saldo){
    Cheque cheque;
    strcpy(cheque.nombreBanco,ChequeNombreDeBanco[20]);
    cheque.NumeroDeCheque = NumeroDeCheque;
    cheque.saldo = saldo;
    return cheque;
}

ChequePTR destruirCheque(ChequePTR Cheque){
    free(Cheque);
    return NULL;
}

void SetChequeNombreDeBanco(Cheque cheque,  char ChequeNombreDeBanco[20]){
    strcpy(cheque.nombreBanco, ChequeNombreDeBanco);
}

void SetNumeroDeCheque(Cheque Cheque, int NumeroDeCheque){
    Cheque.NumeroDeCheque = NumeroDeCheque;
}

void SetSumaDeDinero(Cheque Cheque, float SumaDeDinero){
    Cheque.saldo = SumaDeDinero;
}

char GetChequeNombreDeBanco(Cheque Cheque){
    return Cheque.nombreBanco;
}

int GetNumeroDeCheque(Cheque Cheque){
    return Cheque.NumeroDeCheque;
}

float GetSumaDeDinero(Cheque Cheque){
    return Cheque.saldo;
}
