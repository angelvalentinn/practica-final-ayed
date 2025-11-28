#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "equipo.h"
#include "jugador.h"

struct EquipoE {
    char nombre[15];
    ListaPtr jugadores;
};

EquipoPtr crearEquipo(char n[15]) {

    EquipoPtr e = malloc(sizeof(struct EquipoE));

    if(!e) {
        printf("\nNo se pudo reservar memoria para el equipo\n");
        return NULL;
    }

    strcpy(e->nombre, n);
    e->jugadores = crearLista();

    return e;

};

ListaPtr getLista(EquipoPtr e) {
    return e->jugadores;
};

void mostrarEquipo(EquipoPtr e) {
    printf("\nEquipo: %s", e->nombre);
    mostrarListaGenerico(e->jugadores, *mostrarJugadorNodoPtr);
};
