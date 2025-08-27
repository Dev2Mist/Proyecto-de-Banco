#ifndef TDA_FECHA_H_INCLUDED
#define TDA_FECHA_H_INCLUDED

typedef struct{
    int diaJuliano;
}Fecha;

typedef Fecha* FechaPTR;

/* Definicion de Primitivas */
/*--------------------------*/

// Operacion de creacion de fecha (constructor)
// Precondicion: ninguna
// Postcondicion: Se creara una fecha con los parametros dia, mes y anio pasados al constructor
// Parametros:
// dia: dia de la fecha     mes: mes de la fecha       anio: anio de la fech
// Devuelve FechaPTR
FechaPTR crearFecha(int dia, int mes, int anio);

// Operacion de destruccion de fecha (destructor)
// Precondicion: Fecha debe haberse creado antes
// Postcondicion: Se destruira la fecha pasada como parametro
// Parametros:
// Fecha: fecha a destruir
// Devuelve NULL
FechaPTR destruirFecha(FechaPTR fecha);

// Operacion de obtencion de dia (getter)
// Precondicion: fecha debe haberse creado
// Postcondicion: se extrae el dia de la fecha que pasamos como parametro
// Parametros:
// Fecha: fecha de la que se obtendra el dia
// Devuelve un entero representando el dia
int getDia(FechaPTR fecha);

// Operacion de obtencion de mes (getter)
// Precondicion: fecha debe haberse creado
// Postcondicion: se extrae el mes de la fecha que pasamos como parametro
// Parametros:
// Fecha: fecha de la que se obtendra el mes
// Devuelve un entero representando el mes
int getMes(FechaPTR fecha);

// Operacion de obtencion de anio (getter)
// Precondicion: fecha debe haberse creado
// Postcondicion: se extrae el anio de la fecha que pasamos como parametro
// Parametros:
// Fecha: fecha de la que se obtendra el anio
// Devuelve un entero representando el anio
int getAnio(FechaPTR fecha);

// Operacion de seteo de dia (setter)
// Precondicion: fecha debe haberse creado
// Postcondicion: Se setea el dia que pasamos como parametro en la fecha
// Parametros:
// Fecha: fecha que sera modificada     dia: dia que se debe setear en la fecha
// No devuelve nada
void setDia(FechaPTR fecha, int dia);

// Operacion de seteo de mes (setter)
// Precondicion: fecha debe haberse creado
// Postcondicion: Se setea el mes que pasamos como parametro en la fecha
// Parametros:
// Fecha: fecha que sera modificada     mes: mes que se debe setear en la fecha
// No devuelve nada
void setMes(FechaPTR fecha, int mes);

// Operacion de seteo de anio (setter)
// precondicion: fecha debe haberse creado
// postcondición: Se setea el anio que pasamos como parametro en la fecha
// parámetros:
// fecha: Fecha que sera modificada     anio: anio que se debe setear en fecha
// No devuelve nada
void setAnio(FechaPTR fecha, int anio);

// Operacion de diferencia de fechas
// precondicion: debe haberse creado tanto fecha 1 como fecha 2
// postcondición: se obtiene un entero que representa la diferencia entre ambas fechas
// parámetros:
// fecha1: primera fecha para calcular la diferencia fecha2: segunda fecha para calcular la diferencia
// Devuelve el resultado de la diferencia
int calcularDiferenciaFechas(FechaPTR fecha1, FechaPTR fecha2);

// Operacion de obtencion de fecha corta
// precondicion: fecha debe haberse creado
// postcondición: se obtiene la representación "dd/mm/aaaa" de la fecha
// parámetros:
// fecha: TDAFecha a convertir  buffer: buffer de memoria con capacidad para 11 char
// No devuelve nada
void traerFechaCorta(FechaPTR fecha, char* buffer);

// Operacion de obtencion de FechaCortaDinamica
// precondicion: fecha debe haberse creado
// postcondición: se obtiene la representación "dd/mm/aaaa" de la fecha en memoria dinámica
// parámetros:
// fecha: TDAFecha que sera convertida
// Devuelve un puntero a char
// IMPORTANTE RECORDAR LIBERAR MEMORIA LUEGO DE UTILIZAR
char* traerFechaCortaDinamica(FechaPTR fecha);

#endif // TDA_FECHA_H_INCLUDED
