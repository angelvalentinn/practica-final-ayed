#include <stdio.h>
#include <stdlib.h>
#include "estadio.h"
#include "jugador.h"
#include "lista.h"

/// 1- Construir todo el programa bajo TDA
/// Muchas cosas las pueden reutilizar, lo que falte deberan desarrollarlo

/// 2- El estadio debe tener una lista de jugadores
/// 3- Crear un estadio y crear 5 jugadores. (Insertar los jugadores en la lista del estadio)
/// 4- Mostrar el estadio con los jugadores
/// 5- Ordenar la lista de jugadores por apellido y mostrar otra vez el estadio
/// --- Hasta acá requisito de aprobacion -----
/// 6- Eliminar de la lista a un jugador buscado por apellido
/// 7- Duplicar la lista y mostrar el duplicado

int main()
{

    EstadioPtr e = crearEstadio(30000, "Santiago Bernabeu");

    JugadorPtr j1 = crearJugador(10, "B mbappe");
    JugadorPtr j2 = crearJugador(7, "C Vinicius");
    JugadorPtr j3 = crearJugador(11, "D Rodrigo");
    JugadorPtr j4 = crearJugador(1, "A Courtois");
    JugadorPtr j5 = crearJugador(30, "E mastantuono");

    insertarPrimero(getJugadores(e), j1);
    insertarPrimero(getJugadores(e), j2);
    insertarPrimero(getJugadores(e), j3);
    insertarPrimero(getJugadores(e), j4);
    insertarPrimero(getJugadores(e), j5);

    ordenarLista(getJugadores(e), &compararPorApellido);

    mostrarEstadio(e);

    eliminarJugadorDeEstadio(getJugadores(e), "D Rodrigo");

    mostrarEstadio(e);

    ListaPtr jugadoresDuplicado = duplicarLista(getJugadores(e));

    mostrarJugadores(jugadoresDuplicado);

    destruirEstadio(e);

    return 0;
}
