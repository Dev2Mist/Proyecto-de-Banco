#include <stdbool.h>
#include "LISTA.h"


const void* FinLista=NULL;

PtrDato getDatoLista(PtrLista lista, int posicion);

PtrLista crearLista(){
    PtrLista lista=obtenerMemoria(sizeof(Lista));
    lista->primero=FinLista;
    return lista;
}

PtrLista destruirLista(PtrLista lista, bool remover){
    if(remover){
        while(!listaVacia(lista)){
            removerDeLista(lista,0);
        }
        free(lista);
    }
}

bool listaVacia(PtrLista lista){
    return (lista->primero==FinLista);
}

PtrNodo getNodoLista(PtrLista lista, int posicion){
    PtrNodo nodo=lista->primero;
    int posicionActual=0;

    if(nodo!=FinLista){
        while(posicionActual<posicion && getSiguiente(nodo)!=FinLista){
            posicionActual++;
            nodo=getSiguiente(nodo);
        }
    }

    return nodo;
}

PtrDato getDatoLista(PtrLista lista, int posicion){
    PtrDato dato=FinLista;

    PtrNodo nodo=getNodoLista(lista,posicion);

    if(nodo!=FinLista){
        dato=getDato(nodo);
    }

    return dato;
}

PtrDato getCabecera(PtrLista lista){
    PtrDato dato=FinLista;

    if(lista->primero!=FinLista){
        dato=getDato(lista->primero);
    }
    return dato;
}

PtrLista getResto(PtrLista lista){
    PtrLista resto=crearLista();

    if(lista->primero!=FinLista){
        resto->primero=getSiguiente(lista->primero);
    }
    return resto;
}

int longitudLista(PtrLista lista){
    int longitud=0;
    PtrNodo nodo=lista->primero;


    while(nodo!=FinLista){
        nodo=getSiguiente(nodo);
        longitud++;
    }
    return longitud;
}

void agregarDatoLista(PtrLista lista, PtrDato dato){
    PtrNodo nuevoNodo=crearNodo(dato);
    setSiguiente(nuevoNodo,lista->primero);
    lista->primero=nuevoNodo;
}

bool insertarDatoLista(PtrLista lista, PtrDato dato, int posicion){
    PtrNodo nodo=getNodoLista(lista,posicion);
    bool resultado=false;

    if (nodo!=FinLista){
        PtrNodo nuevoNodo=crearNodo(dato);

        setSiguiente(nuevoNodo,getSiguiente(nodo));
        setSiguiente(nodo,nuevoNodo);
        resultado=true;
    }
    return resultado;
}

void agregarLista(PtrLista estaLista, PtrLista otraLista){
    if(estaLista->primero==FinLista){
        estaLista->primero=otraLista->primero;
    }
    else{
        PtrNodo nodo=estaLista->primero;
        while(getSiguiente(nodo)!=FinLista){
            nodo=getSiguiente(nodo);
        }
        setSiguiente(nodo,otraLista->primero);
    }
}

PtrDato removerDeLista(PtrLista lista, int posicion){
    PtrDato dato=NULL;
    PtrDato nodoEliminar=NULL;

    if(lista->primero!=FinLista){
        if (posicion==0){
            nodoEliminar=lista->primero;
            dato=getDato(nodoEliminar);
            lista->primero=getSiguiente(lista->primero);
            destruirNodo(nodoEliminar);
        }
        else{
            PtrNodo nodo=getNodoLista(lista,posicion-1);
            if(nodo!=FinLista){
                nodoEliminar=getSiguiente(nodo);
                if(nodoEliminar!=FinLista){
                    dato=getDato(nodoEliminar);
                    setSiguiente(nodo,
                                 getSiguiente(nodoEliminar));
                    destruirNodo(nodoEliminar);
                }
            }
        }
    }
    return dato;
}

bool compararDatoLista(PtrLista lista, PtrDato dato){
    PtrNodo nodoActual = lista->primero;

    int tamanio = longitudLista(lista), posicion = 0;
    bool encontrado = false;

    while(posicion < tamanio && encontrado == false){
        PtrDato datoActual = getDato(nodoActual);

        if(dato == datoActual){
            encontrado = true;
            int posicion_encontrado = posicion;
        }

        nodoActual = getSiguiente(nodoActual);
        posicion++;
    }

    return encontrado;
}


