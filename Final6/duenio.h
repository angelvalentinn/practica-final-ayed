#ifndef DUENIO_H_INCLUDED
#define DUENIO_H_INCLUDED
#include "lista.h"

struct Duenio;
typedef struct Duenio * DuenioPtr;

DuenioPtr crearDuenio(int d, char n[30]);

void mostrarDuenio(DuenioPtr duenio);

void venderVivienda(DuenioPtr duenio, int id);

ListaPtr getViviendas(DuenioPtr duenio);


#endif // DUENIO_H_INCLUDED
