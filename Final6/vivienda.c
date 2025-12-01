#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "vivienda.h"

struct Vivienda {
    int id;
    float precio;
    int metros;
    char direccion[30];
};

ViviendaPtr crearVivienda(int i, float p, int m, char d[30]) {

    ViviendaPtr v = malloc(sizeof(struct Vivienda));

    strcpy(v->direccion, d);

    v->id = i;
    v->metros = m;
    v->precio = p;

    return v;

};

void mostrarViviendaNodoPtr(void * d) {
    mostrarVivienda( (ViviendaPtr)d );
};

void mostrarVivienda(ViviendaPtr vivienda) {

    printf("Vivienda %d, Precio: %.2f, Metros Cuadrados: %d, Direccion: %s\n",
           vivienda->id, vivienda->precio, vivienda->metros, vivienda->direccion);

};

void mostrarViviendas(ListaPtr viviendas) {
    printf("\n-------------------- Viviendas --------------------\n");
    mostrarListaGenerica(viviendas, &mostrarViviendaNodoPtr);
};

int getId(ViviendaPtr vivienda) {
    return vivienda->id;
};
