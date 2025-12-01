#include <stdio.h>
#include <stdlib.h>
#include "cola.h"
#include "nodo.h"

struct Cola {
    NodoPtr primero;
    NodoPtr ultimo;
};

ColaPtr crearCola() {

    ColaPtr c = malloc(sizeof(struct Cola));

    c->primero = NULL;
    c->ultimo = NULL;

    return c;

};

void encolar(ColaPtr c, void * d) {

    NodoPtr n = crearNodo(d);

    if(c->primero == NULL) {
        c->primero = n;
        c->ultimo = n;
    } else {

        setSiguiente(c->ultimo, n);
        c->ultimo = n;

    }

};


void * desencolar(ColaPtr c) {

    if(c->primero == NULL) {
        printf("\nLa cola ya esta vacia!\n");
        return NULL;
    }

    NodoPtr segundo = getSiguiente(c->primero);
    void * dato = getDato(c->primero);

    free(c->primero);

    c->primero = segundo;

    return dato;

};
