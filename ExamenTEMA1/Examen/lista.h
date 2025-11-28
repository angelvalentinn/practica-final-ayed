#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED

#include "nodo.h"

struct Lista;

typedef struct Lista* ListaPtr;

ListaPtr crearLista();

void insertarFinal(ListaPtr lista, void * dato);

NodoPtr obtenerPosicion(ListaPtr lista, int pos);

void mostrarLista(ListaPtr lista);

void mostrarListaGenerico(ListaPtr lista, void(*funcionMostrar)() );

void ordenarLista(ListaPtr lista, int(*funcionComparar)(void *, void *));

int longitudLista(ListaPtr lista);

#endif // LISTA_H_INCLUDED
