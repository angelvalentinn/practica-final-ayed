#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "estadio.h"


struct EstadioE{

    int capacidad;
    char nombre[20];
    ListaPtr jugadores;
};


EstadioPtr crearEstadio(int cap, char nom[20]) {

    EstadioPtr e = malloc(sizeof(struct EstadioE));

    e->capacidad = cap;
    strcpy(e->nombre, nom);

    e->jugadores = crearLista();

    return e;

};

void mostrarEstadio(EstadioPtr e){

    printf("\n---------ESTADIO---------\n");
    printf("NOMBRE: %s -- CAPACIDAD: %d\n\n", e->nombre, e->capacidad);

    mostrarJugadores(e->jugadores);

};

void destruirEstadio(EstadioPtr e) {

    destruirJugadores(e->jugadores);

    free(e);

};

ListaPtr getJugadores(EstadioPtr e) {
    return e->jugadores;
};
