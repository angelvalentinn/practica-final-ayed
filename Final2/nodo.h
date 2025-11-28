#ifndef NODO_H_INCLUDED
#define NODO_H_INCLUDED

struct NodoE;

typedef struct NodoE * NodoPtr;

NodoPtr crearNodo(void * dato);

void * getDato(NodoPtr nodo);

void setDato(NodoPtr nodo, void * d);

NodoPtr getSiguiente(NodoPtr nodo);

void setSiguiente(NodoPtr nodo, NodoPtr siguiente);

#endif // NODO_H_INCLUDED
