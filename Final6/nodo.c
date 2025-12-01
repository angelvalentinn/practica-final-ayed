#include <stdio.h>
#include <stdlib.h>
#include "nodo.h"

struct Nodo {
    void * dato;
    NodoPtr siguiente;
};

NodoPtr crearNodo(void * d) {

    NodoPtr n = malloc(sizeof(struct Nodo));

    n->dato = d;
    n->siguiente = NULL;

    return n;

};

NodoPtr getSiguiente(NodoPtr n) {
    return n->siguiente;
};

void setSiguiente(NodoPtr n, NodoPtr sig) {
    n->siguiente = sig;
};

void * getDato(NodoPtr n) {
    return n->dato;
};

void setDato(NodoPtr n, void * d) {
    n->dato = d;
};
