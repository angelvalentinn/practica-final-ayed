#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"
#include "sala.h"

struct Sala {
    int numero;
    char tipo[30];
    int** asientos;
    ListaPtr reservas;
    int filas;
    int columnas;
};

SalaPtr crearSala(int n, char t[30], int f, int c) {

    SalaPtr s = malloc(sizeof(struct Sala));

    s->numero = n;
    strcpy(s->tipo, t);

    s->asientos = malloc(sizeof(int*) * f);

    for(int i=0; i<f; i++){
        s->asientos[i] = malloc(sizeof(int) * c);

    }

    for(int i=0; i<f; i++) {

        for(int j=0; j<c; j++) {
            s->asientos[i][j] = 0;
        }

    }

    s->filas = f;
    s->columnas = c;

    s->reservas = crearLista();

    return s;

};

void agregarPersonaEnSala(SalaPtr sala, PersonaPtr persona) {

    if( sala->asientos[getButacaFila(persona)][getButacaColumna(persona)]  == 0) {

        sala->asientos[getButacaFila(persona)][getButacaColumna(persona)] = getDni(persona);
        insertarUltimo(sala->reservas, persona);

    } else {
        printf("\nNo se pudo reservar la butaca para %d porque esta ocupada!\n", getDni(persona));
    }


};

void mostrarSalas(ListaPtr salas) {
    mostrarListaGenerica(salas, &mostrarSalaNodoPtr);
};

void mostrarSalaNodoPtr(void* d) {
    mostrarSala( (SalaPtr)d );
};

void mostrarSala(SalaPtr sala) {
    printf("\nSala: %s, Numero: %d, Asientos: [%d][%d]\n", sala->tipo, sala->numero, sala->filas, sala->columnas);

    printf("\n---- Butacas ----\n");
    for (int i = 0; i < sala->filas; i++) {
        for (int j = 0; j < sala->columnas; j++) {
            printf("|%05d", sala->asientos[i][j]);
        }
        printf("\n");
    }


    printf("\n ----- Personas en la sala -----\n");
    mostrarPersonas(sala->reservas);
};
