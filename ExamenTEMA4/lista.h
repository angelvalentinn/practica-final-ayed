#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED

#include "nodo.h"

struct Lista;

typedef struct Lista* ListaPtr;

ListaPtr crearLista();

int longitudLista(ListaPtr lista);

void insertarPosicion(ListaPtr lista, void * dato, int pos);

NodoPtr obtenerPosicion(ListaPtr lista, int pos);

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void *));

char* buscarEquipo(ListaPtr lista, char equipoABuscar[15]);


#endif // LISTA_H_INCLUDED
