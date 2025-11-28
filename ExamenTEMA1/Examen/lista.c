#include <stdio.h>
#include <stdlib.h>
#include "lista.h"
#include "jugador.h"

struct Lista {
    NodoPtr primero;
    int tam;
};

ListaPtr crearLista() {

    ListaPtr l = malloc(sizeof(struct Lista));

    if(!l) {
        printf("\nNo se pudo reservar memoria para la lista\n");
        return NULL;
    }

    l->primero = NULL;

    return l;

};

void insertarFinal(ListaPtr lista, void * dato) {

    NodoPtr n = crearNodo(dato, NULL);

    if(lista->primero == NULL) {
        lista->primero = n;
    } else {

        NodoPtr ultimo = obtenerPosicion(lista, longitudLista(lista));

        setSiguiente(ultimo, n);

    }

};

NodoPtr obtenerPosicion(ListaPtr lista, int pos) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<pos-1; i++) {
        actual = getSiguiente(actual);
    }

    return actual;

};

int longitudLista(ListaPtr lista) {

    int t=0;
    NodoPtr actual = lista->primero;

    while(actual != NULL) {
        t++;
        actual = getSiguiente(actual);
    }

    return t;

};

void mostrarLista(ListaPtr lista) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<longitudLista(lista); i++) {
        mostrarJugadorNodoPtr(actual);
        actual = getSiguiente(actual);
    }

};

void mostrarListaGenerico(ListaPtr lista, void(*funcionMostrar)() ) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<longitudLista(lista); i++) {
        funcionMostrar(actual);
        actual = getSiguiente(actual);
    }

};

void ordenarLista(ListaPtr lista, int(*funcionComparar)(void *, void *)) {

    NodoPtr actual;

    if(longitudLista(lista) < 2) return;

    for(int i=0; i<longitudLista(lista); i++) {

        actual = lista->primero;

        for(int j=0; j<longitudLista(lista)-1; j++) {

            if(funcionComparar(getDato(actual), getDato(getSiguiente(actual)))) {

                void * aux = getDato(actual);
                setDato(actual, getDato(getSiguiente(actual)));
                setDato(getSiguiente(actual), aux);

            }

            actual = getSiguiente(actual);
        }

    }

};





