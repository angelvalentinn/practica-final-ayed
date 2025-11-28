#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED

#include "nodo.h"


struct Lista;

typedef struct Lista * ListaPtr;


NodoPtr getPrimero(ListaPtr lista);
void setPrimero(ListaPtr lista, NodoPtr nuevoPrimero);

ListaPtr crearLista();

void insertarPrimero(ListaPtr lista, DatoPtr dato);
void insertarUltimo(ListaPtr lista, DatoPtr dato);
void insertarPosicion(ListaPtr lista, DatoPtr dato, int posicion);


DatoPtr obtenerPrimero(ListaPtr lista);
DatoPtr obtenerUltimo(ListaPtr lista);
DatoPtr obtenerPosicion(ListaPtr lista, int posicion);

DatoPtr eliminarPrimero(ListaPtr lista);
DatoPtr eliminarUltimo(ListaPtr lista);
DatoPtr eliminarPosicion(ListaPtr lista, int posicion);

int obtenerTamanio(ListaPtr lista);

void ordenarLista(ListaPtr lista, int(*funcionComparar)(void*,void*));

ListaPtr ordenarListaCopia(ListaPtr lista);
ListaPtr duplicarLista(ListaPtr lista);

void* buscarElemento(ListaPtr lista, DatoPtr datoBuscado);

void insertarEnOrden(ListaPtr lista, DatoPtr dato);

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void *));

void liberarLista(ListaPtr lista);


#endif // LISTA_H_INCLUDED
