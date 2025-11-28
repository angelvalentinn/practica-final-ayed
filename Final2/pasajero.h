#ifndef PASAJERO_H_INCLUDED
#define PASAJERO_H_INCLUDED
#include "lista.h"

struct PasajeroE;

typedef struct PasajeroE * PasajeroPtr;

PasajeroPtr crearPasajero(char a[20], int d, char v);

void mostrarPasajero(PasajeroPtr pasajero);

void mostrarPasajeroNodoPtr(void * dato);

void mostrarPasajeros(ListaPtr pasajeros);

char* getApellido(PasajeroPtr pasajero);

#endif // PASAJERO_H_INCLUDED
