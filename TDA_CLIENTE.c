#include <stdio.h>
#include <stdlib.h>
#include "TDA_CLIENTE.h"
#include <stdbool.h>
#include "TDA_FECHA.h"
#include "TDA_Dia_Y_Hora.h"
#include <string.h>
#include "COLA.h"
#include "TDA_IMPUESTOS.h"

ClientePTR crearCliente(char* ApellidoCliente, char* NombreCliente, int Dni, int dia, int mes, int anio, Domicilio domicilio_cliente){
    DiaYHoraPTR horario = getDiaYHora();
    int anioActual= getAnioActual(horario);
    int mesActual=getMesActual(horario);
    int diaActual=getDiaActual(horario);
    FechaPTR fechaJulianoActual = crearFecha(diaActual,mesActual,anioActual);

    ClientePTR cliente = (ClientePTR)obtenerMemoria(sizeof(Cliente));

//  Creamos la fecha de nacimiento del cliente
    FechaPTR fechaJuliano;
    fechaJuliano= crearFecha(dia, mes, anio);
    char fechaDeNacimiento[11];
    traerFechaCorta(fechaJuliano,fechaDeNacimiento);
    cliente -> ApellidoCliente = stringDinamico(ApellidoCliente);
    cliente -> NombreCliente = stringDinamico(NombreCliente);
    cliente -> Dni = Dni;
    strcpy(cliente->fechaDeNacimiento,fechaDeNacimiento);
    cliente->edad=calcularDiferenciaFechas(fechaJulianoActual, fechaJuliano)/365;

//  seteo de banderas de cliente
    cliente->HayCliente = 1;
    cliente->operacion = 'z';
//  seteo el domicilio del cliente
    setDomicilioCliente(cliente,domicilio_cliente);

//  Genero el array de impuestos del cliente
    generarImpuesto_METROGAS(cliente);
    generarImpuesto_AYSA(cliente);
    generarImpuesto_EDESUR(cliente);
    generarImpuesto_FIBERTEL(cliente);

//  Creo la cuenta del cliente
    Cuenta cuenta_cliente = crearCuenta();
    cliente -> cuenta = cuenta_cliente;

    if(cliente->edad>70){
        cliente->prioridad = true;
    }
    return cliente;
}

ClientePTR destruirCliente(ClientePTR Cliente){
    free(Cliente);
    return NULL;
}

void setapellidoCliente(ClientePTR Cliente, char* ApellidoCliente){
    Cliente -> ApellidoCliente = ApellidoCliente;
}

void setnombreCliente (ClientePTR Cliente, char* NombreCliente){
    Cliente -> NombreCliente = NombreCliente;
}

void setdni(ClientePTR Cliente, int Dni){
    Cliente -> Dni = Dni;
}

void sethayCliente (ClientePTR Cliente, int HayCliente){
    Cliente -> HayCliente= HayCliente;
}

void setDomicilioCliente(ClientePTR cliente, Domicilio domicilio){
    strcpy(cliente->domicilio_cliente.Calle,domicilio.Calle);
    strcpy(cliente->domicilio_cliente.Localidad,domicilio.Localidad);
    strcpy(cliente->domicilio_cliente.Provincia,domicilio.Provincia);
    cliente->domicilio_cliente.NumeroDeCalle = domicilio.NumeroDeCalle;
}

char* getapellidoCliente(ClientePTR Cliente){
    return Cliente -> ApellidoCliente;
}

char* getnombreCliente(ClientePTR Cliente){
    return Cliente -> NombreCliente;
}

int getdni(ClientePTR Cliente){
    return Cliente -> Dni;
}

int gethayCLiente(ClientePTR Cliente){
    return Cliente -> HayCliente;
}

int getEdadCliente(ClientePTR cliente){
    return cliente->edad;
}

int compararDNI(PtrLista lista, int dni){
    PtrNodo nodoActual = lista->primero;
    bool encontrado=false;
    int posicion = 0, tamanioLista = longitudLista(lista),posicion_encontrado = -1;

    while(nodoActual != NULL && encontrado == false){
        ClientePTR cliente_en_lista = (ClientePTR)nodoActual->dato;

        if(cliente_en_lista->Dni == dni){
            encontrado=true;
            posicion_encontrado = posicion;
        }

        posicion++;
        nodoActual = nodoActual->sgte;
    }
    return posicion_encontrado;
}

// Pide los datos de un cliente y crea un cliente con esos datos
ClientePTR pedirCliente(){
    char* nombre = (char*)obtenerMemoria(35);
    char* apellido = (char*)obtenerMemoria(35);
    int dni, codigoSeguridad, dia, mes, anio;

    printf("Nombre: ");
    scanf("%s",nombre);
    printf("Apellido: ");
    scanf("%s",apellido);
    printf("DNI: ");
    scanf("%d",&dni);
    printf("Dia de nacimiento: ");
    scanf("%d",&dia);
    printf("Mes de nacimiento: ");
    scanf("%d",&mes);
    printf("Anio de nacimiento: ");
    scanf("%d",&anio);
    Domicilio domicilio_cliente = pedirDomicilio();

    ClientePTR nuevo_cliente = crearCliente(apellido,nombre,dni,dia,mes,anio,domicilio_cliente);

    free(nombre);
    free(apellido);

    return nuevo_cliente;
}

// Imprime por pantalla los datos de un cliente
void imprimirCliente(ClientePTR cliente){
    printf("Nombre: %s\n",getnombreCliente(cliente));
    printf("Apellido: %s\n",getapellidoCliente(cliente));
    printf("Domicilio del cliente: \n");
    imprimirDomicilio(cliente->domicilio_cliente);
    printf("DNI: %d\n",getdni(cliente));
    printf("Edad del cliente: %d\n",getEdadCliente(cliente));
    printf("Prioridad del cliente: %d",cliente->prioridad);
    printf("\n\n\t\t### ESTADO DE LA CUENTA ###\n\n");
    printf("Saldo: $%f\n",cliente->cuenta.saldo);
    printf("Numero de cuenta: %d\n",cliente->cuenta.numeroDeCuenta);

}

// Muestra los datos de un cliente que esta almacenado en una lista buscandolo con el DNI
void mostrarCliente_por_DNI(PtrLista lista, int dni){
    PtrNodo nodoActual = lista->primero;
    bool encontrado = false;

    while(nodoActual != NULL && encontrado == false){
        ClientePTR cliente = (ClientePTR)nodoActual->dato;

        if(cliente->Dni == dni){
            encontrado = true;
            imprimirCliente(cliente);
        }

        nodoActual = nodoActual->sgte;
    }

    if(encontrado==false){
        printf("No se ha encontrado ningun cliente con DNI %d ",dni);
    }
}

ClientePTR ultimoIngresado(PtrLista lista){
    int tamanioLista = longitudLista(lista);
    ClientePTR ultimoCliente = getDatoLista(lista,tamanioLista);

    return ultimoCliente;
}

// [dato nodoSiguiente,  dato nodoSiguiente,   dato nodoSiguiente,  dato nodoSiguiente->NULL]
//      NODO 1                  NODO 2              NODO 3              NODO 4
void imprimirListaClientes(PtrLista lista_clientes){
    PtrNodo nodoActual = lista_clientes->primero;
    int i = 0;

    while(nodoActual != NULL){
        printf("\nElemento %d de la lista\n",i);
        ClientePTR cliente = (ClientePTR)nodoActual->dato;
        imprimirCliente(cliente);
        printf("\n\n");

        i++;
        nodoActual = getSiguiente(nodoActual);
    }
}

void guardarCliente_en_archivo(PtrLista lista_clientes){
    FILE *archivo;
    FILE *archivoTamanio;
    int tamanioLista;

    ClientePTR cliente = (ClientePTR)obtenerMemoria(sizeof(Cliente));
    archivoTamanio = fopen("archivo tamanio lista de clientes.bin","w");

    if(archivoTamanio!=NULL){
        fwrite(tamanioLista,sizeof(int),1,archivo);
        fclose(archivoTamanio);
    }
    else{
        printf("No se ha podido abrir el archivo de escritura");
    }

    archivo = fopen("lista de sucursales.bin","w");

    if(archivo!=NULL){
        for(int i = 0 ; i < tamanioLista ; i++){
            ClientePTR cliente = getDatoLista(lista_clientes,i);
            fwrite(cliente,sizeof(cliente),1,archivo);
        }
        fclose(archivo);
    }
    else{
        printf("No se ha podido abrir el archivo de escritura");
    }

}

void cargarDatosCliente(PtrLista listaClientes){
    FILE *archivo;
    FILE *archivoTamanio;
    int tamanioLista;

    ClientePTR cliente=(ClientePTR)obtenerMemoria(sizeof(Cliente));
    archivoTamanio = fopen("archivo tamanio lista de clientes.bin","r");

    if(archivoTamanio!=NULL){
        fread(&tamanioLista,sizeof(int),1,archivoTamanio);
        fclose(archivoTamanio);
    }else{
        printf("No se ha podido ingresar al archivo del tamaño");
    }

    archivo = fopen("archivo lista de clientes.bin", "rb");
    if(archivo != NULL){
        for(int i=0; i<tamanioLista; i++){
            fread(cliente, sizeof(Cliente), 1, archivo);
            agregarDatoLista(listaClientes,cliente);
        }
        fclose(archivo);
    }
    else{
        printf("No se ha podido ingresar al archivo de la lista");
    }
}

bool verificarDNI(PtrLista lista_clientes, int dni){
    PtrNodo nodoActual = lista_clientes->primero;
    bool encontrado=false;

    while(nodoActual != NULL && encontrado == false){
        ClientePTR cliente_en_lista = (ClientePTR)nodoActual->dato;

        if(cliente_en_lista->Dni == dni){
            encontrado=true;
        }
        nodoActual = nodoActual->sgte;
    }
    return encontrado;
}

int verificarPrioridaLista(PtrLista lista_clientes){
    PtrNodo nodoActual = lista_clientes->primero;
    bool prioridad=true, encontrado = false;
    int posicion = 0,posicion_encontrado = -1;

    while(nodoActual != NULL && encontrado == false){
        ClientePTR cliente_en_lista = (ClientePTR)nodoActual->dato;

        if(cliente_en_lista->edad>70){
            cliente_en_lista->prioridad = prioridad;
            encontrado=true;
            posicion_encontrado = posicion;
        }

        posicion++;
        nodoActual = nodoActual->sgte;
    }
    return posicion_encontrado;
}

void imprimirCliente_posicion(PtrCola cola_clientes, int posicion){
    ClientePTR cliente_en_cola = getDatoCola(cola_clientes,posicion);

    imprimirCliente(cliente_en_cola);
}

bool verificarPrioridadCliente(ClientePTR cliente){
    bool clientePrioridad = false;

    if(cliente->prioridad==true){
        clientePrioridad = true;
    }

    return clientePrioridad;
}

void agregarClienteLista(PtrLista lista_clientes, ClientePTR cliente){
    agregarDatoLista(lista_clientes,cliente);
}

ClientePTR getUltimoCliente(PtrCola cola_clientes){
    int tamanioCola = longitudCola(cola_clientes);
    ClientePTR cliente = getDatoCola(cola_clientes,tamanioCola);

    return cliente;
}

void imprimirCola(PtrCola cola){
    PtrNodo nodoActual = cola->primero;
    int i = 0;

    while(nodoActual!=NULL){
        printf("#--------------------------------------#\n");
        printf("\nElemento %d de la cola\n\n",i);
        ClientePTR cliente = getDato(nodoActual);

        imprimirCliente(cliente);

        i++;
        nodoActual = getSiguiente(nodoActual);
        printf("\n#--------------------------------------#\n");
    }

}

int verificarCliente_enCola(PtrCola cola_clientes, int DNI){
    PtrNodo nodoActual = cola_clientes->primero;
    int posicion = 0, posicion_encontrado = -1;
    bool encontrado=false;

    while(nodoActual!=FinCola && encontrado==false){
        ClientePTR cliente_en_cola = (ClientePTR) getDato(nodoActual);

        if(cliente_en_cola->Dni == DNI){
            encontrado = true;
            posicion_encontrado = posicion;
        }
        posicion++;
        nodoActual = getSiguiente(nodoActual);
    }
    return posicion_encontrado;
}


