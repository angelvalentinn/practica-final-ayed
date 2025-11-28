#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"
#include "equipo.h"


struct Lista {
    NodoPtr primero;
};

ListaPtr crearLista() {

    ListaPtr l = malloc(sizeof(struct Lista));

    if(!l) return NULL;

    l->primero = NULL;

    return l;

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

void insertarPosicion(ListaPtr lista, void * dato, int pos) {

    if(pos < 0)  {
        printf("\nError: Posicion no valida, no se pudo insertar el dato!!\n");
        return; //Manejo de error, por si alguien ingresa una posicion no valida
    }

    NodoPtr n = crearNodo(dato, NULL);

    if(lista->primero == NULL) {

        lista->primero = n;

    } else if(pos == 1) {

        setSiguiente(n, lista->primero);

        lista->primero = n;

    } else {

        NodoPtr anterior = obtenerPosicion(lista, pos-1);

        setSiguiente(n, getSiguiente(anterior));

        setSiguiente(anterior, n);

    }

};

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void *)) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<longitudLista(lista); i++) {
        funcionMostrar(getDato(actual));
        actual = getSiguiente(actual);
    }

};

NodoPtr obtenerPosicion(ListaPtr lista, int pos) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<pos-1; i++) {
        actual = getSiguiente(actual);
    }

    return actual;

};

char* buscarEquipo(ListaPtr lista, char equipoABuscar[15]) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<longitudLista(lista); i++) {

        EquipoPtr e1 = (EquipoPtr)getDato(actual);

        if(strcmp(getNombre(e1), equipoABuscar) == 0) {
            return getNombre(e1);
        }

        actual = getSiguiente(actual);

    };

    return "No encontrado";

};








