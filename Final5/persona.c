#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "persona.h"

struct Persona {
    char nombre[30];
    int dni;
    char sexo;
    char nacimiento[30];
};

PersonaPtr crearPersona(char n[30], int d, char s, char na[30]) {

    PersonaPtr p = malloc(sizeof(struct Persona));

    strcpy(p->nombre, n);
    strcpy(p->nacimiento, na);

    p->sexo = s;
    p->dni = d;

    return p;

};

int compararApellido(void * d1, void * d2) {

    PersonaPtr p1 = (PersonaPtr)d1;
    PersonaPtr p2 = (PersonaPtr)d2;

    return strcmp(getNombre(p1), getNombre(p2));

};

void agregarPersonaOrdenadaPorNombre(ListaPtr personas, void * d) {

    insertarPrimero(personas, d);

    ordenarLista(personas, &compararApellido);

};

void mostrarPersonas(ListaPtr personas) {
    mostrarListaGenerica(personas, &mostrarPersonaNodoPtr);
};

void mostrarPersonaNodoPtr(void * d) {
    mostrarPersona( (PersonaPtr)d );
};

void mostrarPersona(PersonaPtr p) {

    printf("Nombre: %s, Dni: %d, Sexo: %c, Fecha de Nacimiento: %s\n",
           p->nombre, p->dni, p->sexo, p->nacimiento);

};

char* getNombre(PersonaPtr p) {
    return p->nombre;
};
