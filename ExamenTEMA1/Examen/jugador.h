#ifndef JUGADOR_H_INCLUDED
#define JUGADOR_H_INCLUDED

struct Jugador;
typedef struct Jugador* JugadorPtr;

JugadorPtr crearJugador(char n[15], int nro);
void destruirJugador(JugadorPtr j);

void mostrarJugadorNodoPtr(void * dato);

int compararPorCamiseta(void * d1, void * d2);

void mostrarJugador(JugadorPtr j);

int getNumero(JugadorPtr j);

#endif // NODO_H_INCLUDED
