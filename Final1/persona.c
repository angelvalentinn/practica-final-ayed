#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "persona.h"

struct Persona {
    int dni;
    int numeroReserva;
    int butacaFila;
    int butacaColumna;
};

PersonaPtr crearPersona(int d, int n, int bf, int bc) {

    PersonaPtr p = malloc(sizeof(struct Persona));

    p->dni = d;
    p->numeroReserva = n;
    p->butacaFila = bf;
    p->butacaColumna = bc;

    return p;

};

void mostrarPersonaNodoPtr(void* d) {
    mostrarPersona( (PersonaPtr)d );
};

void mostrarPersonas(ListaPtr personas) {
    mostrarListaGenerica(personas, &mostrarPersonaNodoPtr);
};

void mostrarPersona(PersonaPtr persona) {
    printf("Persona: %d, Numero de Reserva: %d, Butaca: [%d][%d]\n", persona->dni, persona->numeroReserva, persona->butacaFila, persona->butacaColumna);
};

int getDni(PersonaPtr persona) {
    return persona->dni;
};

int getButacaFila(PersonaPtr persona) {
    return persona->butacaFila;
};

int getButacaColumna(PersonaPtr persona) {
    return persona->butacaColumna;
};
