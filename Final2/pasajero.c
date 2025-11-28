#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "pasajero.h"


struct PasajeroE {
    char apellido[20];
    int dni;
    char ventanilla;
};

PasajeroPtr crearPasajero(char a[20], int d, char v) {

    PasajeroPtr p = malloc(sizeof(struct PasajeroE));

    strcpy(p->apellido, a);

    p->dni = d;
    p->ventanilla = v;

    return p;

};

void mostrarPasajero(PasajeroPtr pasajero) {
    printf("Pasajero: %s, Dni: %d, Ventanilla: %c   \n",pasajero->apellido, pasajero->dni, pasajero->ventanilla);

};

void mostrarPasajeroNodoPtr(void * dato) {
    mostrarPasajero(*(PasajeroPtr*)dato );
};

void mostrarPasajeros(ListaPtr pasajeros) {
    mostrarListaGenerico(pasajeros, &mostrarPasajeroNodoPtr);
};

char* getApellido(PasajeroPtr pasajero) {
    return pasajero->apellido;
};

