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

void insertarInicio(ListaPtr lista, void * d) {

    NodoPtr n = crearNodo(d);

    if(lista->primero == NULL) lista->primero = n;
    else {

        setSiguiente(n, lista->primero);
        lista->primero = n;

    }

};

void insertarFinal(ListaPtr lista, void * d) {

    NodoPtr n = crearNodo(d);

    if(lista->primero == NULL) lista->primero = n;
    else {

        int t = obtenerTamanio(lista);
        NodoPtr ultimo = obtenerPosicion(lista, t);

        setSiguiente(ultimo, n);

    }

};

void insertarPosicion(ListaPtr lista, void * d, int pos) {

    NodoPtr n = crearNodo(d);

    if(lista->primero == NULL) lista->primero = n;
    else if(pos == 1) insertarInicio(lista, d);
    else if(pos == obtenerTamanio(lista)) insertarFinal(lista, d);
    else {

        NodoPtr anterior = obtenerPosicion(lista, pos-1);

        setSiguiente(n, getSiguiente(anterior));
        setSiguiente(anterior, n);

    }

};

NodoPtr obtenerPosicion(ListaPtr lista, int pos) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<pos-1; i++) {
        actual = getSiguiente(actual);
    }

    return actual;

};

int obtenerTamanio(ListaPtr lista) {

    NodoPtr actual = lista->primero;
    int t=0;

    while(actual != NULL) {
        t++;
        actual = getSiguiente(actual);
    }

    return t;

};

int buscarIndiceElemento(ListaPtr lista, int id) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<obtenerTamanio(lista); i++) {

        ViviendaPtr v1 = (ViviendaPtr) getDato(actual);

        if(getId(v1) == id) return i+1;

        actual = getSiguiente(actual);

    }

    printf("\nNo se encontro el elemento\n");
    return -1;
};

void removerPorId(ListaPtr lista, int id) {

    int indice = buscarIndiceElemento(lista, id);

    NodoPtr eliminar = obtenerPosicion(lista, indice);

    if(indice == 1) {

        NodoPtr seg = getSiguiente(eliminar);
        free(eliminar);
        lista->primero = seg;

    } else if(indice == obtenerTamanio(lista)) {

        NodoPtr anteultimo = obtenerPosicion(lista, indice-1);
        free(eliminar);
        setSiguiente(anteultimo, NULL);

    } else {

        NodoPtr prev = obtenerPosicion(lista, indice-1);
        NodoPtr post = getSiguiente(eliminar);

        free(eliminar);

        setSiguiente(prev, post);


    }

};

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void*)) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<obtenerTamanio(lista); i++) {
        funcionMostrar(getDato(actual));
        actual = getSiguiente(actual);
    }

};
