#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jugador.h"


struct Jugador {
    char nombre[15];
    int numero;
};

JugadorPtr crearJugador(char n[15], int nro) {

    JugadorPtr j = malloc(sizeof(struct Jugador));

    if(!j) {
        printf("\nNo se pudo crear el jugador\n");
        return NULL;
    }

    strcpy(j->nombre, n);
    j->numero = nro;

    return j;

};

void mostrarJugadorNodoPtr(void * dato) {
    mostrarJugador( *(JugadorPtr*)dato );
};

void mostrarJugador(JugadorPtr j) {
    printf("\nJugador: %s , Camiseta: %d", j->nombre, j->numero);
};

int compararPorCamiseta(void * d1, void * d2) {

    JugadorPtr j1 = (JugadorPtr) d1;
    JugadorPtr j2 = (JugadorPtr) d2;

    return j1->numero > j2->numero;

};

void destruirJugador(JugadorPtr j) {
    free(j);
};

int getNumero(JugadorPtr j) {
    return j->numero;
};




