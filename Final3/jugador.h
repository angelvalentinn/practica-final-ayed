#ifndef JUGADOR_H_INCLUDED
#define JUGADOR_H_INCLUDED
#include "lista.h"

struct JugadorE;

typedef struct JugadorE * JugadorPtr;

JugadorPtr crearJugador(int num, char ape[20]);

void mostrarJugador(JugadorPtr j);

void mostrarJugadorNodoPtr(void * dato);

void mostrarJugadores(ListaPtr jugadores);

JugadorPtr buscarJugador(ListaPtr jugadores, char jugadorBuscado[20]);
void eliminarJugadorDeEstadio(ListaPtr jugadores, char jugadorEliminar[20]) ;

void destruirJugadores(ListaPtr jugadores) ;

int compararPorApellido(void* d1, void* d2);

char* getApellido(JugadorPtr jugador);


#endif // JUGADOR_H_INCLUDED
