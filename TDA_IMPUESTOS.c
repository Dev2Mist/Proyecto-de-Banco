#include <stdio.h>
#include <stdlib.h>
#include "Util.h"
#include "TDA_IMPUESTOS.h"
#include "TDA_Dia_Y_Hora.h"
#include "LISTA.h"
#include "TDA_CLIENTE.h"

Impuesto crearImpuesto(char Nombre_Impuesto[15]){
    DiaYHoraPTR horario = getDiaYHora();
    int anioActual = getAnioActual(horario);
    int mesActual= getMesActual(horario) + 1;
    int diaActual= 0 + rand() % (28+0+1);;
    FechaPTR fechaJulianoActual = crearFecha(diaActual,mesActual,anioActual);

    float numero_random = 1500+rand()%(25000-1500+1);

    Impuesto impuesto;
    strcpy(impuesto.nombre_impuesto, Nombre_Impuesto);
    impuesto.Monto_Pagar = numero_random;
    traerFechaCorta(fechaJulianoActual,impuesto.fechaVencimiento);

    impuesto.hay_impuesto = true;

    return impuesto;
}

ImpuestoPTR destruirImpuesto(ImpuestoPTR Impuesto){
    free(Impuesto);
    return NULL;
}

void setnombreImpuesto (Impuesto Impuesto, char Nombre_Impuesto[15]){
    strcpy(Impuesto.nombre_impuesto, Nombre_Impuesto[15]);
}

void setmontoPagar (Impuesto Impuesto, float Monto_Pagar){
    Impuesto.Monto_Pagar = Monto_Pagar;
}

char getnombreImpuesto (Impuesto Impuesto){
    return Impuesto.nombre_impuesto;
}

float getmontoPagar (Impuesto Impuesto){
    return Impuesto.Monto_Pagar;
}

void imprimirLista_impuestos(PtrLista lista_impuestos){
    PtrNodo nodoActual = lista_impuestos->primero;

    while(nodoActual!=NULL){
        ImpuestoPTR impuesto = getDato(nodoActual);
        imprimirImpuesto(impuesto);

        nodoActual = getSiguiente(nodoActual);
    }
}

void imprimirImpuesto(ClientePTR cliente, Impuesto impuesto){
    printf("###--- FACTURA %s ---###\n\n",impuesto.nombre_impuesto);
    printf("Cliente a cargo del pago de la factura: %s, %s\n",getnombreCliente(cliente),getapellidoCliente(cliente));
    printf("Empresa: %s\n",impuesto.nombre_impuesto);
    printf("Domicilio: \n");
    imprimirDomicilio(cliente->domicilio_cliente);
    printf("Monto a pagar: $%.2f\n",impuesto.Monto_Pagar);
    printf("Fecha de vencimiento: %s\n",impuesto.fechaVencimiento);
    if(impuesto.Monto_Pagar==0){
        printf("\n###--- LA FACTURA ESTA PAGA ---###\n");
    }
    printf("\n\n#------------------------------------#\n\n");
}

void generarImpuesto_METROGAS(ClientePTR cliente){
    Impuesto METROGAS = crearImpuesto("METROGAS");
    strcpy(cliente->impuesto_cliente[0].fechaVencimiento,METROGAS.fechaVencimiento);
    cliente->impuesto_cliente[0].Monto_Pagar = METROGAS.Monto_Pagar;
    strcpy(cliente->impuesto_cliente[0].nombre_impuesto,METROGAS.nombre_impuesto);
    cliente->impuesto_cliente[0].hay_impuesto = METROGAS.hay_impuesto;
}

void generarImpuesto_AYSA(ClientePTR cliente){
    Impuesto AYSA = crearImpuesto("AYSA");
    strcpy(cliente->impuesto_cliente[1].fechaVencimiento,AYSA.fechaVencimiento);
    cliente->impuesto_cliente[1].Monto_Pagar = AYSA.Monto_Pagar;
    strcpy(cliente->impuesto_cliente[1].nombre_impuesto,AYSA.nombre_impuesto);
    cliente->impuesto_cliente[1].hay_impuesto = AYSA.hay_impuesto;
}

void generarImpuesto_EDESUR(ClientePTR cliente){
    Impuesto EDESUR = crearImpuesto("EDESUR");
    strcpy(cliente->impuesto_cliente[2].fechaVencimiento,EDESUR.fechaVencimiento);
    cliente->impuesto_cliente[2].Monto_Pagar = EDESUR.Monto_Pagar;
    strcpy(cliente->impuesto_cliente[2].nombre_impuesto,EDESUR.nombre_impuesto);
    cliente->impuesto_cliente[2].hay_impuesto = EDESUR.hay_impuesto;
}

void generarImpuesto_FIBERTEL(ClientePTR cliente){
    Impuesto FIBERTEL = crearImpuesto("FIBERTEL");
    strcpy(cliente->impuesto_cliente[3].fechaVencimiento,FIBERTEL.fechaVencimiento);
    cliente->impuesto_cliente[3].Monto_Pagar = FIBERTEL.Monto_Pagar;
    strcpy(cliente->impuesto_cliente[3].nombre_impuesto,FIBERTEL.nombre_impuesto);
    cliente->impuesto_cliente[3].hay_impuesto = FIBERTEL.hay_impuesto;
}

void imprimirArray_impuestos(ClientePTR cliente, Impuesto impuesto){
    for(int i = 0 ; i < 4 ; i++){
        imprimirImpuesto(cliente,cliente->impuesto_cliente[i]);
    }
}

void pagarImpuesto(ClientePTR cliente, Impuesto impuesto,int numeroImpuesto){
    float total = cliente->cuenta.saldo - cliente->impuesto_cliente[numeroImpuesto].Monto_Pagar;
    char fecha[11];
    int dia,mes,anio;
    DiaYHoraPTR horario = getDiaYHora();
    int anioActual= getAnioActual(horario);
    int mesActual=getMesActual(horario);
    int diaActual=getDiaActual(horario);
    FechaPTR fechaJulianoActual = crearFecha(diaActual,mesActual,anioActual);
    traerFechaCorta(fechaJulianoActual,fecha);

    if(cliente->cuenta.saldo>=impuesto.Monto_Pagar){
        printf("\n###--- El saldo restante por pagar la factura seria $%f ---###\n\n",total);
        cliente->cuenta.saldo = cliente->cuenta.saldo-cliente->impuesto_cliente[numeroImpuesto].Monto_Pagar;
        cliente->impuesto_cliente[numeroImpuesto].Monto_Pagar = 0;
        imprimirImpuesto(cliente,cliente->impuesto_cliente[numeroImpuesto]);
    }
    else{
        printf("\t#####----- ERROR -----######\n\n");
        printf("EL SALDO NO ES SUFICIENTE\n"),
        printf("SALDO DEL CLIENTE: %f\n",cliente->cuenta.saldo);
        printf("MONTO A PAGAR: %f\n",cliente->impuesto_cliente[numeroImpuesto].Monto_Pagar);
    }
    printf("###--- FECHA Y HORA DE LA EMISION DEL PAGO ---###\n");
    printf("-\tFecha: %s\n",fecha);
    if (getHoraActual(horario) < 12) {    // antes del mediodia
        printf("-\tHora: %02d:%02d: am\n",  horario-> hora,  horario->minutos);
    }
    else {    // Después de mediodía
        printf("-\tHora: %02d:%02d: pm\n",  horario-> hora - 12,  horario-> minutos);
    }
    printf("#-------------------------------------------------------#");
    impuesto.hay_impuesto = false;
}

float sumaFacturas(ClientePTR cliente){
    float total = 0;

    for(int i = 0 ; i < 4; i++){
        total += cliente->impuesto_cliente[i].Monto_Pagar;
    }

    return total;
}

