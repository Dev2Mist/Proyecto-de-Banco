#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "Util.h"
#include "TDA_CAJA.h"
#include <string.h>

Caja crearCaja(){
    Caja caja_nueva;
    caja_nueva.estado_caja = true;

    return caja_nueva;
}

CajaPTR destruirCaja(CajaPTR Caja){
    free(Caja);
    return NULL;
}

void setEstadoCaja(Caja Caja, bool estado_caja){
    Caja.estado_caja = estado_caja;
}

bool getEstadoCaja (Caja Caja){
    return Caja.estado_caja;
}
