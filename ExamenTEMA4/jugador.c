#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"
#include "jugador.h"
#include "equipo.h"


struct Jugador {
    char nombre[15];
    int numero;
    ListaPtr historialClubes;
};

JugadorPtr crearJugador(char n[15], int nro) {

    JugadorPtr j = malloc(sizeof(struct Jugador));

    if(!j) return NULL;

    strcpy(j->nombre, n);
    j->numero = nro;
    j->historialClubes = crearLista();

    return j;

};

void mostrarJugador(JugadorPtr j) {

    printf("\nJugador: %s, Camiseta: %d\n", j->nombre, j->numero);

    mostrarListaGenerica(j->historialClubes, &mostrarEquipoNodoPtr);

};

ListaPtr getHistorialClubes(JugadorPtr j) {
    return j->historialClubes;
};




