#ifndef NODO_H_INCLUDED
#define NODO_H_INCLUDED

struct Nodo;

typedef struct Nodo* NodoPtr;
typedef void* DatoPtr;

// constructor & destructor
NodoPtr crearNodo(DatoPtr dato, NodoPtr siguiente);
void liberarNodo(NodoPtr nodo);

// getters & setters
DatoPtr getDato(NodoPtr nodo);
void setDato(NodoPtr nodo, void * dato);
NodoPtr getSiguiente(NodoPtr nodo);
void setSiguiente(NodoPtr nodo, NodoPtr nuevoSiguiente);


#endif // NODO_H_INCLUDED
