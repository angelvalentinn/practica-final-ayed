#ifndef SALA_H_INCLUDED
#define SALA_H_INCLUDED
#include "lista.h"
#include "persona.h"

struct Sala;
typedef struct Sala * SalaPtr;

SalaPtr crearSala(int n, char t[30], int f, int c);

void mostrarSalas(ListaPtr salas);

void agregarPersonaEnSala(SalaPtr sala, PersonaPtr persona);

void mostrarSalaNodoPtr(void* d);

void mostrarSala(SalaPtr sala);

#endif // SALA_H_INCLUDED
