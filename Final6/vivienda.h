#ifndef VIVIENDA_H_INCLUDED
#define VIVIENDA_H_INCLUDED
#include "lista.h"

struct Vivienda;
typedef struct Vivienda * ViviendaPtr;

ViviendaPtr crearVivienda(int i, float p, int m, char d[30]);

void mostrarViviendaNodoPtr(void * d);

void mostrarVivienda(ViviendaPtr vivienda);

void mostrarViviendas(ListaPtr viviendas);

int getId(ViviendaPtr vivienda);

#endif // VIVIENDA_H_INCLUDED
