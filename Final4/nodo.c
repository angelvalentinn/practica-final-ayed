#include <stdio.h>
#include <stdlib.h>
#include "nodo.h"

struct Nodo {
    void* dato;
    NodoPtr sig;
};

NodoPtr crearNodo(void* d) {

    NodoPtr n = malloc(sizeof(struct Nodo));

    n->dato = d;
    n->sig = NULL;

    return n;

};

void* getDato(NodoPtr n) {
    return n->dato;
};
void setDato(NodoPtr n, void* d) {
    n->dato = d;
};

NodoPtr getSiguiente(NodoPtr n) {
    return n->sig;
};

void setSiguiente(NodoPtr n, NodoPtr sig) {
    n->sig = sig;
};



