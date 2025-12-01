#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED

struct Lista;
typedef struct Lista * ListaPtr;

ListaPtr crearLista();

void insertarPrimero(ListaPtr lista, void * d);

int obtenerTamanio(ListaPtr lista);

void ordenarLista(ListaPtr lista, int*(funcionComparar)(void *, void *));

void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(void *));

#endif // LISTA_H_INCLUDED
