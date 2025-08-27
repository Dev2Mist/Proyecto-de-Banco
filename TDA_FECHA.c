#include <stdio.h>
#include <stdlib.h>
#include "Util.h"
#include "TDA_FECHA.h"

int calcularDiaJuliano(int dia, int mes, int anio){
    return (1461 * (anio + 4800 + (mes - 14)/12))/4
           + (367 * (mes - 2 - 12 * ((mes - 14)/12)))/12
           - (3 * ((anio + 4900 + (mes - 14)/12)/100))/4 + dia - 32075;
}

FechaPTR crearFecha(int dia, int mes, int anio){
    FechaPTR f=(FechaPTR)obtenerMemoria(sizeof(Fecha));
    f->diaJuliano=calcularDiaJuliano(dia,mes,anio);
    return f;
}

FechaPTR destruirFecha(FechaPTR fecha){
    free(fecha);
    return NULL;
}

int calcularDiferenciaFechas(FechaPTR fecha1, FechaPTR fecha2){
    return fecha1->diaJuliano - fecha2->diaJuliano;
}

int getDia(FechaPTR fecha){
    int j = fecha->diaJuliano;
    int f = j + 1401 + (((4 * j + 274277) / 146097) * 3) / 4 -38;
    int e = 4 * f + 3;
    int g = (e % 1461) / 4;
    int h = 5 * g + 2;
    return ((h % 153) / 5) + 1;
}

int getMes(FechaPTR fecha){
    int j = fecha->diaJuliano;
    int f = j + 1401 + (((4 * j + 274277) / 146097) * 3) / 4 -38;
    int e = 4 * f + 3;
    int g = (e % 1461) / 4;
    int h = 5 * g + 2;
    return ((h / 153 + 2) % 12) + 1;
}

int getAnio(FechaPTR fecha){
    int j = fecha->diaJuliano;
    int f = j + 1401 + (((4 * j + 274277) / 146097) * 3) / 4 -38;
    int e = 4 * f + 3;
    int g = (e % 1461) / 4;
    int h = 5 * g + 2;
    int mes =((h / 153 + 2) % 12) + 1;
    return (e / 1461) - 4716 + (12 + 2 - mes) / 12;
}

void setDia(FechaPTR fecha, int dia){
   int mesActual = getMes(fecha);
    int anioActual = getAnio(fecha);

    fecha->diaJuliano = calcularDiaJuliano(dia, mesActual, anioActual);
}

void setMes(FechaPTR fecha, int mes){
    int diaActual = getDia(fecha);
    int anioActual = getAnio(fecha);

    fecha->diaJuliano = calcularDiaJuliano(diaActual, mes, anioActual);
}
void setAnio(FechaPTR fecha, int anio){
    int diaActual = getDia(fecha);
    int mesActual = getMes(fecha);

    fecha->diaJuliano = calcularDiaJuliano(diaActual, mesActual, anio);
}

void traerFechaCorta(FechaPTR fecha, char* buffer){
    int dia = getDia(fecha);
    int mes = getMes(fecha);
    int anio = getAnio(fecha);

    if(dia < 10){
        sprintf(buffer, "0%d", dia);
    } else {
        sprintf(buffer, "%d", dia);
    }
    *(buffer + 2) = '/';
    if(mes < 10){
        sprintf(buffer + 3, "0%d", mes);
    } else {
        sprintf(buffer + 3, "%d", mes);
    }
    *(buffer + 5) = '/';
    sprintf(buffer + 6, "%d", anio);
}

char* traerFechaCortaDinamica(FechaPTR fecha){
    char* buffer=(char*)obtenerMemoria(sizeof(char)*11);
    traerFechaCorta(fecha, buffer);
    return buffer;
}
