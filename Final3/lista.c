#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jugador.h"
#include "lista.h"

struct Lista{

    NodoPtr primero;

};

NodoPtr getPrimero(ListaPtr lista);
void setPrimero(ListaPtr lista, NodoPtr nuevoPrimero);


ListaPtr crearLista(){

    ListaPtr lista = malloc(sizeof(struct Lista));

    lista->primero = NULL;

    return lista;
};


void insertarPrimero(ListaPtr lista, DatoPtr dato){

    NodoPtr nuevoNodo = crearNodo(dato, NULL);

    if(lista->primero == NULL) lista->primero = nuevoNodo;
    else {

        setSiguiente(nuevoNodo, lista->primero);

        lista->primero = nuevoNodo;

    }

};


void insertarUltimo(ListaPtr lista, DatoPtr dato){

    NodoPtr nuevoNodo = crearNodo(dato, NULL);

    NodoPtr actual = lista->primero;
    if(actual == NULL){
        lista->primero = nuevoNodo;
    }else{
        while(getSiguiente(actual)!=NULL){

            actual = getSiguiente(actual);
        }

       setSiguiente(actual, nuevoNodo);
        }

};


void insertarPosicion(ListaPtr lista, DatoPtr dato, int posicion);

DatoPtr obtenerPrimero(ListaPtr lista);
DatoPtr obtenerUltimo(ListaPtr lista);
DatoPtr obtenerPosicion(ListaPtr lista, int posicion);

DatoPtr eliminarPrimero(ListaPtr lista);
DatoPtr eliminarUltimo(ListaPtr lista);
DatoPtr eliminarPosicion(ListaPtr lista, int posicion);

int obtenerTamanio(ListaPtr lista){

    int tam = 0 ;
    NodoPtr actual = lista->primero;
    while (actual != NULL){

            tam = tam + 1;
            actual = getSiguiente(actual);

    }

    return tam;
}; //tarea

void ordenarLista(ListaPtr lista, int(*funcionComparar)(void*,void*)) {

    NodoPtr actual;
    void* aux;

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


ListaPtr ordenarListaCopia(ListaPtr lista);

ListaPtr duplicarLista(ListaPtr lista) {

    ListaPtr duplicado = crearLista();
    NodoPtr actual = lista->primero;

    while(actual != NULL) {
        insertarUltimo(duplicado, getDato(actual));
        actual = getSiguiente(actual);
    }

    return duplicado;

};

void* buscarElemento(ListaPtr lista, DatoPtr datoBuscado) {

    NodoPtr actual = lista->primero;

    for(int i=0; i<obtenerTamanio(lista); i++) {

        JugadorPtr j = (JugadorPtr)getDato(actual);

        if(strcmp(getApellido(j), (char*)datoBuscado) == 0) return getDato(actual);

        actual = getSiguiente(actual);
    }

    return NULL;

};

void insertarEnOrden(ListaPtr lista, DatoPtr dato);//tarea, si la lista está ordenada cada vez que
//se inserta se inserta en la posición que corresponda


void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void *)) {

    NodoPtr actual = lista->primero;

    while(actual != NULL) {

        funcionMostrar(getDato(actual));
        actual = getSiguiente(actual);
    }

};



void liberarLista(ListaPtr lista) {

    NodoPtr actual = lista->primero;
    NodoPtr aux;

    while (actual!=NULL){
        aux = actual;
        actual = getSiguiente(actual);
        free(aux);
    };
}
