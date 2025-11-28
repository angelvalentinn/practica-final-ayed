#ifndef AVION_H_INCLUDED
#define AVION_H_INCLUDED

#include "pasajero.h"
#include "lista.h"

struct AvionE;

typedef struct AvionE * AvionPtr;

AvionPtr crearAvion(char t[20], int m, int c);

int getMatricula(AvionPtr a);

ListaPtr getPasajeros(AvionPtr a);

void mostrarAvionNodoPtr(void * dato);

void mostrarAviones(ListaPtr lista);

void mostrarAvion(AvionPtr avion);

AvionPtr buscarAvion(ListaPtr aviones, int matricula);

void agregarPasajeroAlAvion(AvionPtr avion, PasajeroPtr pasajero);

#endif // AVION_H_INCLUDED
