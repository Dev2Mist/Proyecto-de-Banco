#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include "TDA_FECHA.h"
#include "TDA_Dia_Y_Hora.h"
#include "Util.h"

DiaYHoraPTR getDiaYHora(){
    DiaYHoraPTR nuevoDiaYHora=(DiaYHoraPTR)obtenerMemoria(sizeof (DiaYHora));

    // variables para almacenar los componentes de fecha y hora
    int horas, minutos, segundos, dia, mes, anio;

    // `time_t` es un tipo de tiempo aritmético
    time_t now;

    // Obtener la hora actual
    // `time()` devuelve la hora actual del sistema como un valor `time_t`
    time(&now);

    // Convertir al formato de hora local e imprimir a stdout

    // localtime convierte un valor de `time_t` a la hora del calendario y
    // devuelve un puntero a una estructura `tm` con sus miembros
    // rellenado con los valores correspondientes
    struct tm *local = localtime(&now);

    nuevoDiaYHora-> hora= local->tm_hour;         // obtener horas desde la medianoche (0-23)
    nuevoDiaYHora-> minutos = local->tm_min;        // obtener minutos pasados después de la hora (0-59)

    nuevoDiaYHora-> dia = local->tm_mday;            // obtener el día del mes (1 a 31)
    nuevoDiaYHora-> mes = local->tm_mon + 1;      // obtener el mes del año (0 a 11)
    nuevoDiaYHora-> anio = local->tm_year + 1900;   // obtener el año desde 1900

    return nuevoDiaYHora;
}

int getDiaActual(DiaYHoraPTR horario){
    int dia=horario-> dia;
    return dia;
}

int getMesActual(DiaYHoraPTR horario){
    int mes=horario-> mes;
    return mes;
    }

int getAnioActual(DiaYHoraPTR horario){
    int anio=horario-> anio;
    return anio;
}

int getHoraActual(DiaYHoraPTR horario){
    int hora=horario-> hora;
    return hora;
}

int getMinutoActual(DiaYHoraPTR horario){
    int minuto=horario-> minutos;
    return minuto;
}
