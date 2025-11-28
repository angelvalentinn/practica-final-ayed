#include <stdio.h>
#include <stdlib.h>
#include "lista.h"
#include "avion.h"

struct ListaE {
    NodoPtr primero;
};

ListaPtr crearLista() {

    ListaPtr l = malloc(sizeof(struct ListaE));

    l->primero = NULL;

    return l;

};

void insertarInicio(ListaPtr lista, void * dato) {

    NodoPtr n = crearNodo(dato);

    if(lista->primero == NULL) {
        lista->primero = n;
    } else {

        setSiguiente(n, lista->primero);

        lista->primero = n;

    }

};

void mostrarListaGenerico(ListaPtr lista, void(*funcionMostrar)(void *)) {

    NodoPtr actual = lista->primero;

    while(actual != NULL) {
        funcionMostrar(actual);
        actual = getSiguiente(actual);
    }

};

void * buscarAvionPorInt(ListaPtr lista, int ent) {

    NodoPtr actual = lista->primero;

    while(actual != NULL) {

        AvionPtr a = (AvionPtr) getDato(actual);

        if(ent == getMatricula(a)) return getDato(actual);

        actual = getSiguiente(actual);
    }

    return NULL;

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
