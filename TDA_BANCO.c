#include <stdio.h>
#include <stdlib.h>
#include "Util.h"
#include "TDA_BANCO.h"

BancoPTR crearBanco(PtrLista lista_sucursales,PtrLista lista_clientes, DomicilioPTR domicilio_banco){
    BancoPTR banco =(BancoPTR)obtenerMemoria(sizeof(Banco));
    banco->lista_sucursales = lista_sucursales;
    banco->lista_clientes = lista_clientes;
    banco->domicilio_banco = domicilio_banco;
    banco->nombre_banco = "BANCO";
    return banco;
}

BancoPTR destruirBanco(BancoPTR Banco){
    free(Banco);
    return NULL;
}

void setnombre_banco(BancoPTR Banco, char* nombre_banco){
    Banco -> nombre_banco = nombre_banco;
}

char getnombre_banco(BancoPTR Banco){
    return Banco ->nombre_banco;
}
