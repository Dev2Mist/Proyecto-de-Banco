#include <stdio.h>
#include <stdlib.h>

#include "TDA_DOMICILIO.h"
#include "TDA_SUCURSAL.h"

Domicilio crearDomicilio(char Calle[30], int NumeroDeCalle, char Localidad[30], char Provincia[30]){
    Domicilio Domicilio;
    strcpy(Domicilio.Calle,Calle);
    Domicilio.NumeroDeCalle = NumeroDeCalle;
    strcpy(Domicilio.Localidad,Localidad);
    strcpy(Domicilio.Provincia,Provincia);
    return Domicilio;
}

DomicilioPTR destruirDomicilio(DomicilioPTR Domicilio){
    free(Domicilio);
    return NULL;
}

void setCalle (Domicilio Domicilio, char Calle){
    strcpy(Domicilio.Calle,Calle);
}

void setNumeroDeCalle (Domicilio Domicilio, int NumeroDeCalle){
    Domicilio.NumeroDeCalle = NumeroDeCalle;
}

void setLocalidad (Domicilio Domicilio, char Localidad){
    strcpy(Domicilio.Localidad,Localidad);
}

void setProvincia (Domicilio Domicilio, char Provincia){
    strcpy(Domicilio.Provincia,Provincia);
}

char getCalle(Domicilio Domicilio){
    char calle;
    return strcpy(Domicilio.Calle,calle);
}

int getNumeroCalle(Domicilio Domicilio){
    return Domicilio.NumeroDeCalle;
}

char getLocalidad (Domicilio Domicilio){
    return Domicilio.Localidad;
}

char getProvincia (Domicilio Domicilio){
    return Domicilio.Provincia;
}

void imprimirDomicilio(Domicilio domicilio){
    printf("-\tCalle: %s\n",domicilio.Calle);
    printf("-\tNumero de calle: %d\n",domicilio.NumeroDeCalle);
    printf("-\tLocalidad: %s\n",domicilio.Localidad);
    printf("-\tProvincia: %s\n",domicilio.Provincia);
}

void mostrarDomicilio(PtrLista lista, int posicion) {
        PtrNodo nodoActual = getNodoLista(lista,posicion);
        SucursalPTR sucursalInfo = getDato(nodoActual);
        Domicilio domicilioInfo = sucursalInfo->Domicilio_sucursal;

        imprimirDomicilio(domicilioInfo);

}

Domicilio pedirDomicilio(){
    char calle[30];
    char c;
    int NumeroDeCalle;
    char localidad[30];
    char provincia[30];

    printf("DOMICILIO: \n");
    while ((c = getchar()) != '\n' && c != EOF) { };
    printf("calle: ");
    scanf("%[^\n]%*c", calle);
    printf("Numero de calle: ");
    scanf("%[^\n]%*c", &NumeroDeCalle);
    printf("Localidad: ");
    scanf("%[^\n]%*c", localidad);
    printf("Provincia: ");
    scanf("%[^\n]%*c", provincia);

    Domicilio nuevo_Domicilio = crearDomicilio(calle,NumeroDeCalle,localidad,provincia);

    return nuevo_Domicilio;
}




