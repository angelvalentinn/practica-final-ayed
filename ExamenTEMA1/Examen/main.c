#include <stdio.h>
#include <stdlib.h>

#include "lista.h"
#include "jugador.h"
#include "equipo.h"



int main()
{

    ///HACER SOLO las funciones y procedimientos que se piden o que se necesitan.


    ///TEMA 1 : Se tiene un equipo deportivo que contiene a varios jugadores. Se pide:

    ///Crear 3 jugadores - Por parametros

    ///Crear 1 equipo - por parametros

    ///Insertar los 3 jugadores en el equipo INSERTAR_AL_FINAL

    ///Mostrar el equipo y sus jugadores ---- Hasta acá para aprobar

    ///Ordenar a los jugadores (por cualquier parametro)

    ///Mostrar el equipo y sus jugadores

    JugadorPtr j1 = crearJugador("Lamine Yamal", 10);
    JugadorPtr j2 = crearJugador("Raphina", 11);
    JugadorPtr j3 = crearJugador("Lewandosky", 9);
    JugadorPtr j4 = crearJugador("Pedri", 21);

    EquipoPtr e = crearEquipo("Barcelona");

    insertarFinal(getLista(e), j1);
    insertarFinal(getLista(e), j2);
    insertarFinal(getLista(e), j3);
    insertarFinal(getLista(e), j4);

    mostrarEquipo(e);

    ordenarLista(getLista(e), &compararPorCamiseta);

    printf("\n");
    mostrarEquipo(e);

    return 0;
}
