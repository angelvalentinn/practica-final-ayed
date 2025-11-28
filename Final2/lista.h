#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED
#include "nodo.h"

struct ListaE;

typedef struct ListaE * ListaPtr;

ListaPtr crearLista();

void insertarInicio(ListaPtr lista, void * dato);

void * buscarAvionPorInt(ListaPtr lista, int ent);

void mostrarListaGenerico(ListaPtr lista, void(*funcionMostrar)(void *));

int longitudLista(ListaPtr lista);

#endif // LISTA_H_INCLUDED
