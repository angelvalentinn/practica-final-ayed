#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED
#include "nodo.h"

struct Lista;
typedef struct Lista * ListaPtr;

ListaPtr crearLista();

void insertarInicio(ListaPtr lista, void * d);
void insertarFinal(ListaPtr lista, void * d);
void insertarPosicion(ListaPtr lista, void * d, int pos);

void insertarPosicion(ListaPtr lista, void * d, int pos);
int obtenerTamanio(ListaPtr lista);
NodoPtr obtenerPosicion(ListaPtr lista, int pos);

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void*));

int buscarIndiceElemento(ListaPtr lista, int id);

void removerPorId(ListaPtr lista, int id);

#endif // LISTA_H_INCLUDED
