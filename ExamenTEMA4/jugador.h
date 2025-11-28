#ifndef JUGADOR_H_INCLUDED
#define JUGADOR_H_INCLUDED
#include "lista.h"

struct Jugador;
typedef struct Jugador* JugadorPtr;

JugadorPtr crearJugador(char n[15], int nro);

void mostrarJugador(JugadorPtr j);

ListaPtr getHistorialClubes(JugadorPtr j);

#endif // NODO_H_INCLUDED
