#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "avion.h"

struct AvionE {
    char tipo[20];
    int matricula;
    int capacidad;
    ListaPtr pasajeros;
};

AvionPtr crearAvion(char t[20], int m, int c) {

    AvionPtr a = malloc(sizeof(struct AvionE));

    strcpy(a->tipo, t);

    a->matricula = m;
    a->capacidad = c;
    a->pasajeros = crearLista();

    return a;

};

ListaPtr getPasajeros(AvionPtr a) {
    return a->pasajeros;
};

int getMatricula(AvionPtr a) {
    return a->matricula;
};

void agregarPasajeroAlAvion(AvionPtr avion, PasajeroPtr pasajero) {

    if(longitudLista(avion->pasajeros) < avion->capacidad) {

        insertarInicio(getPasajeros(avion), pasajero);

    } else {

        printf("\nNo se pudo agregar el pasajero %s al avion %s:(\n", getApellido(pasajero), avion->tipo);

    }


};

void mostrarAviones(ListaPtr lista) {
    mostrarListaGenerico(lista, &mostrarAvionNodoPtr);
};

void mostrarAvionNodoPtr(void * dato) {
    mostrarAvion(*(AvionPtr*)dato);
};

void mostrarAvion(AvionPtr avion) {
    printf("\nAvion: %s, Matricula: %d, Capacidad: %d\n", avion->tipo, avion->matricula, avion->capacidad);
    mostrarPasajeros(avion->pasajeros);
};

AvionPtr buscarAvion(ListaPtr aviones, int matricula) {
    return (AvionPtr) buscarAvionPorInt(aviones, matricula);
};


