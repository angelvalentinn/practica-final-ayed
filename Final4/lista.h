#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED
#include "nodo.h"

struct Lista;
typedef struct Lista * ListaPtr;

ListaPtr crearLista();

void insertarPosicion(ListaPtr lista, void* d, int pos);

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void*));

ListaPtr duplicarLista(ListaPtr duplicar);

void ordenarListaPorId(ListaPtr lista);

int obtenerTamanio(ListaPtr lista);

NodoPtr obtenerPosicion(ListaPtr lista, int pos);

#endif // LISTA_H_INCLUDED
