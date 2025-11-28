#include <stdio.h>
#include <stdlib.h>

#include "lista.h"
#include "jugador.h"
#include "equipo.h"


int main()
{

    ///HACER SOLO las funciones y procedimientos que se piden o que se necesitan.


    ///TEMA 1 : Se guarda el historial de equipos de los jugadores, donde
    ///cada jugador tiene muchos equipos en los que jugó. Se pide:

    ///CREAR 3 EQUIPOS- Por parametros

    ///CREAR 1 JUGADOR - por parametros

    ///Insertar los 3 equipos en el jugador INSERTAR_POSICION

    ///MOSTRAR el Jugador y sus equipos ---- Hasta acá para aprobar

    ///BUSCAR equipo en la lista

    ///Mostrar el jugador y sus equipos

    JugadorPtr j = crearJugador("Lionel Messi", 10);

    EquipoPtr e1 = crearEquipo("Barcelona");
    EquipoPtr e2 = crearEquipo("PSG");
    EquipoPtr e3 = crearEquipo("Inter de miami");
    EquipoPtr e4 = crearEquipo("Man city");

    insertarPosicion(getHistorialClubes(j), e1, 1);
    insertarPosicion(getHistorialClubes(j), e2, 1);
    insertarPosicion(getHistorialClubes(j), e3, 1);
    insertarPosicion(getHistorialClubes(j), e4, 3);

    mostrarJugador(j);

    printf("\nEquipo encontrado: %s", buscarEquipo(getHistorialClubes(j), "Man city") );



    return 0;
}
