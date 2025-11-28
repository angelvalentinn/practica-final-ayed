#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "vivienda.h"

struct Vivienda {
    int id;
    float precio;
    int metrosCuadrados;
    char direccion[30];
};

ViviendaPtr crearVivienda(int i, float p, int m, char d[30]) {

    ViviendaPtr v = malloc(sizeof(struct Vivienda));

    strcpy(v->direccion, d);
    v->id = i;
    v->metrosCuadrados = m;
    v->precio = p;

    return v;

};

void mostrarViviendaNodoPtr(void* d) {

    mostrarVivienda( (ViviendaPtr)d );
};

void mostrarVivienda(ViviendaPtr v) {
    printf("Vivienda %d -> Direccion: %s, Metros cuadrados: %d, Precio: %.2f\n", v->id, v->direccion, v->metrosCuadrados, v->precio);

};

int getId(ViviendaPtr v) {
    return v->id;
};

float getPrecio(ViviendaPtr v) {
    return v->precio;
}
