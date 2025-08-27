#include <stdio.h>
#include <stdlib.h>

#include "TDA_SUCURSAL.h"
#include "TDA_CAJERO.h"
#include <string.h>
#include "TDA_CLIENTE.h"

SucursalPTR crearSucursal(int Numero_sucursal, Domicilio Domicilio, Cajero cajero){
    SucursalPTR sucursal =(SucursalPTR)obtenerMemoria(sizeof(Sucursal));
    sucursal -> HaySucursal = 1;

//  Asigno los valores del domicilio de la sucursal
    strcpy(sucursal->Domicilio_sucursal.Calle, Domicilio.Calle);
    sucursal ->Domicilio_sucursal.NumeroDeCalle = Domicilio.NumeroDeCalle;
    strcpy(sucursal -> Domicilio_sucursal.Localidad, Domicilio.Localidad);
    strcpy(sucursal -> Domicilio_sucursal.Provincia, Domicilio.Provincia);
    sucursal -> Numero_sucursal = Numero_sucursal;
//  Asigno los valores del cajero de la sucursal
    strcpy(sucursal->cajero_sucursal.ApellidoCajero,cajero.ApellidoCajero);
    strcpy(sucursal->cajero_sucursal.NombreCajero,cajero.NombreCajero);
    sucursal->cajero_sucursal.cuil,cajero.cuil;
    sucursal->cajero_sucursal.DNI = cajero.DNI;
    sucursal->cajero_sucursal.Legajo = cajero.Legajo;
//  Cuando creo la sucursal seteo todos los valores en 0
    sucursal->egresos = 0;
    sucursal->ingresos = 0;
    sucursal->saldo = 120000;
    sucursal->balance = 0;

    return sucursal;
}

SucursalPTR destruirSucursal(SucursalPTR Sucursal){
    free(Sucursal);
    return NULL;
}

void sethaySucursal(SucursalPTR Sucursal, int HaySucursal){
    Sucursal -> HaySucursal = HaySucursal;
}

void setnumeroSucursal(SucursalPTR Sucursal, int Numero_sucursal){
    Sucursal -> Numero_sucursal = Numero_sucursal;
}

void setDomicilioSucursal(SucursalPTR Sucursal, Domicilio Domicilio){
    Sucursal -> Domicilio_sucursal = Domicilio;
}

void setIngresosSucursal(SucursalPTR Sucursal, float ingresos){
    Sucursal->ingresos = ingresos;
}

void setEgresosSucursal(SucursalPTR Sucursal, float egresos){
    Sucursal->egresos = egresos;
}

void setSaldoSucursal(SucursalPTR sucursal, float saldo){
    sucursal->saldo = saldo;
}

void setBalanceSucursal(SucursalPTR Sucursal, float balance){
    Sucursal->balance = balance;
}

float getIngresosSucursal(SucursalPTR Sucursal){
    return Sucursal->ingresos;
}

float getEgresosSucursal(SucursalPTR Sucursal){
    return Sucursal->egresos;
}

float getSaldoSucursal(SucursalPTR Sucursal){
    return Sucursal->saldo;
}

int gethaySucursal(SucursalPTR Sucursal){
    return Sucursal -> HaySucursal;
}

int getNumeroSucursal(SucursalPTR Sucursal){
    return Sucursal->Numero_sucursal;
}

Domicilio getDomicilioSucursal(SucursalPTR Sucursal){
    return Sucursal->Domicilio_sucursal;
}

float Diferencia_egresosIngresos(SucursalPTR Sucursal){
    return Sucursal->balance = Sucursal->ingresos - Sucursal->egresos;
}

int buscarSucursalNum(PtrLista lista_sucursal, int numeroSucursal){
    PtrNodo nodoActual = lista_sucursal->primero;
    int posicion = 0, posicion_encontrado = -1;

    while(nodoActual!=NULL && posicion_encontrado==-1){
        SucursalPTR sucursal_en_lista = (SucursalPTR) nodoActual->dato;

        if(sucursal_en_lista->Numero_sucursal == numeroSucursal){
            posicion_encontrado = posicion;
        }

        posicion++;
        nodoActual = getSiguiente(nodoActual);
        }

    return posicion_encontrado;
}


void imprimirSucursal(SucursalPTR sucursal){
    Diferencia_egresosIngresos(sucursal);

    printf("Numero de sucursal: %d\n",getNumeroSucursal(sucursal));
    printf("Domicilio de la sucursal: \n");
    imprimirDomicilio(sucursal->Domicilio_sucursal);
    printf("\n\t\t#####----- Ingresos, egresos, balance -----#####\n\n");
    printf("Egresos: %f\n",sucursal->egresos);
    printf("Ingresos: %f\n",sucursal->ingresos);
    printf("Balance: %f\n",Diferencia_egresosIngresos(sucursal));
    printf("Saldo total de la sucursal %d: %f",sucursal->Numero_sucursal,sucursal->saldo);
}

void guardarSucursal_en_archivo(PtrLista lista_sucursales){
    FILE* archivo;
    FILE* archivoTamanio;
    int tamanioLista = longitudLista(lista_sucursales);

    SucursalPTR sucursal =(SucursalPTR)obtenerMemoria(sizeof(Sucursal));
    archivoTamanio = fopen("archivo tamanio lista de sucursales.bin","w");

    if(archivoTamanio!=NULL){
        fwrite(&tamanioLista,sizeof(int),1,archivoTamanio);
        fclose(archivoTamanio);
    }
    else{
        printf("No se ha podido abrir el archivo");
    }

    archivo = fopen("lista de sucursales.bin","wb");

    if(archivo!=NULL){
        SucursalPTR sucursal;
        for(int i = 0 ; i < tamanioLista ; i++){
            sucursal = getDatoLista(lista_sucursales,i);
            fwrite(sucursal,sizeof(Sucursal),1,archivo);
        }
        fclose(archivo);

    }
    else{
        printf("No se ha podido abrir el archivo");
    }
}

void cargarListaSucursal(PtrLista lista_sucursales){
    FILE *archivo;
    FILE *archivoTamanio;
    int tamanioLista;

    SucursalPTR sucursal =(SucursalPTR)obtenerMemoria(sizeof(Sucursal));
    archivoTamanio = fopen("archivo tamanio lista de sucursales.bin","r");

    if(archivoTamanio!=NULL){
        fread(&tamanioLista,sizeof(int),1,archivoTamanio);
        fclose(archivoTamanio);
    }
    else{
        printf("No se ha podido abrir el archivo");
    }

    archivo = fopen("lista de sucursales.bin", "rb");
    if (archivo != NULL){
        for(int i=0; i<tamanioLista; i++){
            fread(sucursal, sizeof(Sucursal), 1, archivo);
            agregarDatoLista(lista_sucursales,crearSucursal(getNumeroSucursal(sucursal),getDomicilioSucursal(sucursal),crearCajero(getApellidoCajero(sucursal->cajero_sucursal),getNombreCajero(sucursal->cajero_sucursal),getlegajo(sucursal->cajero_sucursal),getDniCajero(sucursal->cajero_sucursal))));
        }
        fclose(archivo);
    }
    else{
        printf("No se ha podido abrir el archivo");
    }
}

SucursalPTR getSucursal_por_num(PtrLista lista_sucursales, int numero_sucursal){
    PtrNodo nodoActual = lista_sucursales->primero;
    bool encontrado = false;

    while(nodoActual!=NULL && encontrado == false){
        SucursalPTR sucursal_en_lista = (SucursalPTR) getDato(nodoActual);

        if(sucursal_en_lista->Numero_sucursal==numero_sucursal){
            encontrado = true;
            return sucursal_en_lista;
        }

        nodoActual = getSiguiente(nodoActual);
    }
    printf("No existe ninguna sucursal con numero %d",numero_sucursal);


}



