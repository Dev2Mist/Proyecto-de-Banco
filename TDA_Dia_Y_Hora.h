#ifndef TDA_DIA_Y_HORA_H_INCLUDED
#define TDA_DIA_Y_HORA_H_INCLUDED

typedef struct {
    int hora;
    int minutos;
    int dia;
    int mes;
    int anio;
} DiaYHora;

/* Definicion de Primitivas */
/*--------------------------*/

typedef DiaYHora* DiaYHoraPTR;

// Operacion
//
//
//
//
//
DiaYHoraPTR getDiaYHora();

int getDiaActual(DiaYHoraPTR horario);

int getMesActual(DiaYHoraPTR horario);

int getAnioActual(DiaYHoraPTR horario);

int getHoraActual(DiaYHoraPTR horario);

int getMinutoActual(DiaYHoraPTR horario);

#endif // TDA_DIA_Y_HORA_H_INCLUDED
