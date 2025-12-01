#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "duenio.h"
#include "vivienda.h"
#include "nodo.h"

struct Duenio {
    int dni;
    char nombre[30];
    ListaPtr viviendas;
};

DuenioPtr crearDuenio(int d, char n[30]) {

    DuenioPtr du = malloc(sizeof(struct Duenio));

    strcpy(du->nombre, n);
    du->dni = d;
    du->viviendas = crearLista();

    return du;

};

void mostrarDuenio(DuenioPtr duenio) {
    printf("Duenio: %s, Dni: %d\n", duenio->nombre, duenio->dni);

    mostrarViviendas(duenio->viviendas);
};

void venderVivienda(DuenioPtr duenio, int id) {

    removerPorId(duenio->viviendas, id);

};

ListaPtr getViviendas(DuenioPtr duenio) {
    return duenio->viviendas;
};
