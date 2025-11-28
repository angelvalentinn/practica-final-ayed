#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jugador.h"



struct JugadorE{

    int numero;
    char apellido[20];

};



JugadorPtr crearJugador(int num, char ape[20]) {

    JugadorPtr j = malloc(sizeof(struct JugadorE));

    j->numero = num;
    strcpy(j->apellido, ape);

    return j;

};

JugadorPtr buscarJugador(ListaPtr jugadores, char jugadorBuscado[20]) {
    return (JugadorPtr) buscarElemento(jugadores, jugadorBuscado);
};

void eliminarJugadorDeEstadio(ListaPtr jugadores, char jugadorEliminar[20]) {

    JugadorPtr j = buscarJugador(jugadores, jugadorEliminar);

    free(j);

};

int compararPorApellido(void* d1, void* d2) {

    JugadorPtr j1 = (JugadorPtr)d1;
    JugadorPtr j2 = (JugadorPtr)d2;

    return strcmp(j1->apellido, j2->apellido) > 0;

};

void mostrarJugadorNodoPtr(void * dato) {
    mostrarJugador( (JugadorPtr)dato );
};

void mostrarJugador(JugadorPtr j){


    printf("\n-----JUGADOR----\n");
    printf("Jugador: %s - Num: %d", j->apellido, j->numero);

};

void mostrarJugadores(ListaPtr jugadores) {
    printf("\n----------JUGADORES--------------\n");
    mostrarListaGenerica(jugadores, &mostrarJugadorNodoPtr);
};

void destruirJugadores(ListaPtr jugadores) {
    liberarLista(jugadores);
};

char* getApellido(JugadorPtr jugador) {
    return jugador->apellido;
};
