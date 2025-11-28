#ifndef CINE_H_INCLUDED
#define CINE_H_INCLUDED
#include "sala.h"

struct Cine;
typedef struct Cine * CinePtr;

CinePtr crearCine(char n[30], char d[30]);

void mostrarCine(CinePtr cine);

void agregarSala(CinePtr cine, SalaPtr sala);

ListaPtr getSalas(CinePtr cine);

#endif // CINE_H_INCLUDED
