#include <stdio.h>
#include <stdlib.h>
#include "nodo.h"

struct Nodo {
    DatoPtr dato;
    NodoPtr siguiente;
};



NodoPtr crearNodo(DatoPtr dato, NodoPtr siguiente) {
    NodoPtr nodo = (NodoPtr)malloc(sizeof(struct Nodo));
    nodo->dato = dato;
    nodo->siguiente = siguiente;

    return nodo;
};

void liberarNodo(NodoPtr nodo) {
    free(nodo);
};

DatoPtr getDato(NodoPtr nodo) {
    return nodo->dato;
};

void setDato(NodoPtr nodo, void * dato) {
    nodo->dato = dato;
};

NodoPtr getSiguiente(NodoPtr nodo) {
    return nodo->siguiente;
};

void setSiguiente(NodoPtr nodo, NodoPtr nuevoSiguiente){
    nodo->siguiente = nuevoSiguiente;
};



