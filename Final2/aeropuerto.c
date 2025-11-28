#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "aeropuerto.h"

struct AeropuertoE {
    char nombre[20];
    char direccion[20];
    char telefono[20];
    ListaPtr aviones;
};

AeropuertoPtr crearAeropuerto(char n[20], char d[20], char t[20]) {

    AeropuertoPtr a = malloc(sizeof(struct AeropuertoE));

    strcpy(a->nombre, n);
    strcpy(a->direccion, d);
    strcpy(a->telefono, t);

    a->aviones = crearLista();

    return a;

};

void mostrarAeropuerto(AeropuertoPtr aer) {
    printf("\nAeropuerto: %s, Direccion: %s, Telefono: %s\n", aer->nombre, aer->direccion, aer->telefono);
    mostrarAviones(aer->aviones);
};

ListaPtr getAviones(AeropuertoPtr a) {
    return a->aviones;
};
