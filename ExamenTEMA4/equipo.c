#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "equipo.h"

struct Equipo {

    char nombre[15];

};

EquipoPtr crearEquipo(char n[15]) {

    EquipoPtr e = malloc(sizeof(struct Equipo));

    if(!e) return NULL;

    strcpy(e->nombre, n);

    return e;

};

void mostrarEquipoNodoPtr(void * dato) {

    mostrarEquipo((EquipoPtr)dato);

};

void mostrarEquipo(EquipoPtr e) {
    printf("\nEquipo: %s\n", e->nombre);
};

char* getNombre(EquipoPtr e) {
    return e->nombre;
};













