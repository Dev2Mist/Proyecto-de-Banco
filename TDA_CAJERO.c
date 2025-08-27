#include <stdlib.h>
#include <string.h>
#include "stdio.h"
#include "TDA_CAJERO.h"


Cajero crearCajero(char ApellidoCajero[30], char NombreCajero[30], int Legajo, int DNI){
    Cajero cajero;
    strcpy(cajero.ApellidoCajero,ApellidoCajero);
    strcpy(cajero.NombreCajero,NombreCajero);
    cajero.Legajo = Legajo;
    cajero.DNI = DNI;
    cajero.cuil = 0;

    return cajero;
}

CajeroPTR destruirCajero(CajeroPTR Cajero){
   free(Cajero);
   return NULL;
}

void setApellidoCajero(Cajero Cajero, char ApellidoCajero[30]){
    strcpy(Cajero.ApellidoCajero,ApellidoCajero);
}

void setNombreCajero(Cajero Cajero, char NombreCajero[30]){
    strcpy(Cajero.NombreCajero,NombreCajero);
}

void setcuil (Cajero Cajero, int cuil){
    return Cajero.cuil = cuil;
}

void setlegajo (Cajero Cajero, int Legajo){
   Cajero.Legajo = Legajo;
}

char getApellidoCajero (Cajero Cajero){
    return Cajero.ApellidoCajero;
}

char getNombreCajero (Cajero Cajero){
   return Cajero.NombreCajero;
}

int getcuil(Cajero Cajero){
    return Cajero.cuil;
}

int getlegajo(Cajero Cajero){
    return Cajero.Legajo;
}

int getDniCajero(Cajero cajero){
    return cajero.DNI;
}

Cajero pedirCajero(){
    char apellido[30];
    char nombre[30];
    char c;
    char apellidoCopia[30];
    char nombreCopia[30];
    int legajo, dni;

    printf("CAJERO: \n");
    while ((c = getchar()) != '\n' && c != EOF) {}
    printf("Apellido: ");
    scanf("%[^\n]%*c", apellido);
    printf("Nombre: ");
    scanf("%[^\n]%*c", nombre);
    printf("Legajo: ");
    scanf("%[^\n]%*c", &legajo);
    printf("DNI: ");
    scanf("%[^\n]%*c", &dni);

    Cajero cajero_nuevo = crearCajero(apellido,nombre,legajo,dni);

    return cajero_nuevo;
}

void imprimirCajero(Cajero cajero){
    printf("Nombre: %s\n",cajero.NombreCajero);
    printf("Apellido: %s\n",cajero.ApellidoCajero);
    printf("Legajo: %d\n",cajero.Legajo);
    printf("Cuil: 0\n");
    printf("DNI: %d\n",cajero.DNI);
}
