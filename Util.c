#include <stdio.h>
#include <stdlib.h>
#include "Util.h"

void* obtenerMemoria(size_t tamanio){
    void* ptr=malloc(tamanio);
    if(ptr==NULL){
        printf("No se ha podido obtener memoria\n");
        exit(1);
    }
    return ptr;
}

char* stringDinamico(char* literal){
    char* buffer = (char*)obtenerMemoria(sizeof(literal));
    strcpy(buffer,literal);
    return buffer;
}

// MENSAJES
void mensajeMenuPrincipal(){
    printf("\n\nVolviendo al menu principal...");
    sleep(2);
}

void mostrarSucursalEnOperacion(int numeroSucursal){
    if(numeroSucursal == -1){
        printf("### AUN NO SE ESTA OPERANDO CON NINGUNA SUCURSAL ###\n");
    }
    if(numeroSucursal>0 && numeroSucursal<3){
        printf("- OPERANDO CON SUCURSAL: %d\n",numeroSucursal);
    }
}

int menuAnterior(){
    int opcion;

    printf("0. Menu Principal\n");
    printf("9. Atras");
    printf("\n\nOpcion: ");

    scanf("%d",&opcion);

    return opcion;
}

int atras(){
    int opcion;

    printf("9. Atras\n\n");
    printf("Opcion: ");
    scanf("%d",&opcion);

    return opcion;
}
