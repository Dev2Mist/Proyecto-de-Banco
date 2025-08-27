#include <stdio.h>
#include <stdlib.h>
#include "Util.h"
#include "TDA_MOVIMIENTOS.h"

MovimientosPTR crearMovimientos(int Efectivo, int Operacion, ChequePTR Cheque_movimientos, CuentaPTR Cuenta_movimientos, FechaPTR Fecha_movimientos,ImpuestoPTR Impuesto_movimientos){
    MovimientosPTR M =(MovimientosPTR)obtenerMemoria(sizeof(Movimientos));
    M -> Efectivo = Efectivo;
    M -> Operacion = Operacion;
    return M;
}

MovimientosPTR destruirMovimientos(MovimientosPTR Movimientos){
    free(Movimientos);
    return NULL;
}

void setEfectivo (MovimientosPTR Movimientos, int Efectivo){
    Movimientos -> Efectivo = Efectivo;
}

void setOperacion (MovimientosPTR Movimientos, int Operacion){
    Movimientos -> Operacion = Operacion;
}

int getEfectivo(MovimientosPTR Movimientos){
    return Movimientos -> Efectivo;
}

int getOperacion (MovimientosPTR Movimientos){
    return Movimientos -> Operacion;
}
