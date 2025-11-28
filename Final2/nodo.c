#include <stdio.h>
#include <stdlib.h>
#include "nodo.h"

struct NodoE {
    void * dato;
    NodoPtr sig;
};

NodoPtr crearNodo(void * dato) {

    NodoPtr n = malloc(sizeof(struct NodoE));

    n->dato = dato;
    n->sig = NULL;

    return n;

};

NodoPtr getSiguiente(NodoPtr nodo) {
    return nodo->sig;
};

void setSiguiente(NodoPtr nodo, NodoPtr siguiente) {
    nodo->sig = siguiente;
};

void * getDato(NodoPtr nodo) {
    return nodo->dato;
};

void setDato(NodoPtr nodo, void * d) {
    nodo->dato = d;
};
