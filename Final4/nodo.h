#ifndef NODO_H_INCLUDED
#define NODO_H_INCLUDED

struct Nodo;
typedef struct Nodo * NodoPtr;

NodoPtr crearNodo(void* d);

void* getDato(NodoPtr n);
void setDato(NodoPtr n, void* d);

NodoPtr getSiguiente(NodoPtr n);
void setSiguiente(NodoPtr n, NodoPtr sig);

#endif // NODO_H_INCLUDED
