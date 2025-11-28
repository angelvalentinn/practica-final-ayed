#include <stdio.h>
#include <stdlib.h>
#include "lista.h"
#include "vivienda.h"


struct Lista {
    NodoPtr primero;
};

ListaPtr crearLista() {

    ListaPtr l = malloc(sizeof(struct Lista));

    l->primero = NULL;

    return l;

};

void insertarPosicion(ListaPtr lista, void* d, int pos) {

    NodoPtr n = crearNodo(d);

    if(lista->primero == NULL) lista->primero = n;
    else if(pos == 1) {

        setSiguiente(n, lista->primero);
        lista->primero = n;

    } else if(pos == obtenerTamanio(lista)) {

        NodoPtr ult = obtenerPosicion(lista, obtenerTamanio(lista));
        setSiguiente(ult, n);

    } else {

        NodoPtr nodoAnt = obtenerPosicion(lista, pos-1);
        NodoPtr nodoPos = obtenerPosicion(lista, pos);

        setSiguiente(n, getSiguiente(nodoPos));
        setSiguiente(nodoAnt, n);

    }

};

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void*)) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<obtenerTamanio(lista); i++) {
        funcionMostrar(getDato(actual));
        actual = getSiguiente(actual);
    }

};

ListaPtr duplicarLista(ListaPtr duplicar) {

    ListaPtr lista = crearLista();
    NodoPtr actual = duplicar->primero;

    for(int i=0; i<obtenerTamanio(duplicar); i++) {

        insertarPosicion(lista, getDato(actual), 1);

        actual = getSiguiente(actual);
    }

    return lista;

};

void ordenarListaPorId(ListaPtr lista) {

    NodoPtr actual = lista->primero;
    void* aux;

    for(int i=0; i<obtenerTamanio(lista); i++) {
        actual = lista->primero;
        for(int j=0; j<obtenerTamanio(lista)-1; j++) {

            ViviendaPtr v1 = (ViviendaPtr)getDato(actual);
            ViviendaPtr v2 = (ViviendaPtr)getDato(getSiguiente(actual));

            if( getId(v1) > getId(v2) ) {

                aux = getDato(actual);
                setDato(actual, getDato(getSiguiente(actual)));
                setDato(getSiguiente(actual), aux);

            }

            actual = getSiguiente(actual);
        }

    }

};

void ordenarListaPorPrecio(ListaPtr lista) {

    NodoPtr actual = lista->primero;
    void* aux;

    for(int i=0; i<obtenerTamanio(lista); i++) {
        actual = lista->primero;
        for(int j=0; j<obtenerTamanio(lista)-1; j++) {

            ViviendaPtr v1 = (ViviendaPtr)getDato(actual);
            ViviendaPtr v2 = (ViviendaPtr)getDato(getSiguiente(actual));

            if( getPrecio(v1) > getPrecio(v2) ) {

                aux = getDato(actual);
                setDato(actual, getDato(getSiguiente(actual)));
                setDato(getSiguiente(actual), aux);

            }

            actual = getSiguiente(actual);
        }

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

NodoPtr obtenerPosicion(ListaPtr lista, int pos) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<pos; i++) {
        actual = getSiguiente(actual);
    }

    return actual;

};





