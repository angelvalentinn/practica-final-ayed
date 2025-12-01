#include <stdio.h>
#include <stdlib.h>
#include "lista.h"
#include "nodo.h"

struct Lista {
    NodoPtr primero;
};

ListaPtr crearLista() {

    ListaPtr l = malloc(sizeof(struct Lista));

    l->primero = NULL;

    return l;

};

void insertarPrimero(ListaPtr lista, void * d) {

    NodoPtr n = crearNodo(d);

    if(lista->primero == NULL) lista->primero = n;
    else {

        setSiguiente(n, lista->primero);
        lista->primero = n;

    }

};

int obtenerTamanio(ListaPtr lista) {

    int t=0;
    NodoPtr actual = lista->primero;

    while(actual != NULL) {
        t++;
        actual = getSiguiente(actual);
    }

    return t;

};

void ordenarLista(ListaPtr lista, int*(funcionComparar)(void *, void *)) {

    NodoPtr actual;
    void * aux;

    for(int i=0; i<obtenerTamanio(lista); i++) {

        actual = lista->primero;

        for(int j=0; j<obtenerTamanio(lista)-1; j++) {

            if(funcionComparar(getDato(actual), getDato(getSiguiente(actual))) == 1) {
                aux = getDato(actual);
                setDato(actual, getDato(getSiguiente(actual)));
                setDato(getSiguiente(actual), aux);
            }
            actual = getSiguiente(actual);
        }

    }

};

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void *)) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<obtenerTamanio(lista); i++) {

        funcionMostrar(getDato(actual));

        actual = getSiguiente(actual);

    }

};
