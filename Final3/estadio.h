#ifndef ESTADIO_H_INCLUDED
#define ESTADIO_H_INCLUDED
#include "lista.h"
#include "jugador.h"


struct EstadioE;

typedef struct EstadioE * EstadioPtr;

EstadioPtr crearEstadio(int cap, char nom[20]);

void mostrarEstadio(EstadioPtr e);

void destruirEstadio(EstadioPtr e);

ListaPtr getJugadores(EstadioPtr e);

#endif // ESTADIO_H_INCLUDED
