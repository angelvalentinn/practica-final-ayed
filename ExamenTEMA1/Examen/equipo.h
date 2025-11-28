#ifndef EQUIPO_H_INCLUDED
#define EQUIPO_H_INCLUDED
#include "lista.h"

struct EquipoE;

typedef struct EquipoE * EquipoPtr;

EquipoPtr crearEquipo(char n[15]);

ListaPtr getLista(EquipoPtr e);

void mostrarEquipo(EquipoPtr e);

#endif // EQUIPO_H_INCLUDED
