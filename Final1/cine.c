#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cine.h"
#include "lista.h"

struct Cine {
    char nombre[30];
    char direccion[30];
    ListaPtr salas;
};

CinePtr crearCine(char n[30], char d[30]) {

    CinePtr c = malloc(sizeof(struct Cine));

    strcpy(c->nombre, n);
    strcpy(c->direccion, d);

    c->salas = crearLista();

    return c;

};

void agregarSala(CinePtr cine, SalaPtr sala) {

    insertarUltimo(cine->salas, sala);

};

void mostrarCine(CinePtr cine) {

    printf("\n--------------------------------- Cine ---------------------------------\n");
    printf("Nombre: %s, Direccion: %s", cine->nombre, cine->direccion);

    printf("\n\n-------------- Salas del cine --------------\n");
    mostrarSalas(cine->salas);

};

ListaPtr getSalas(CinePtr cine) {
    return cine->salas;
};
