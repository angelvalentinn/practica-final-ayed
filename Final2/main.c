#include <stdio.h>
#include <stdlib.h>
#include "aeropuerto.h"
#include "pasajero.h"
#include "avion.h"

int main()
{
    //1 - Crear el Aeropuerto Ministro Pistarini, Riccheri 33, 11-5480-61111
    AeropuertoPtr aer = crearAeropuerto("Ministro Pistarini", "Riccheri 33", "11-5480-61111");

    //2 - Agregar 3 aviones al Aeropuerto: - Boeing 737,1111,10 - Airbus A320,2222,5 - Embraer E190,3333,5
    AvionPtr av1 = crearAvion("Boeing 737",1111,10);
    AvionPtr av2 = crearAvion("Airbus A320",2222,5);
    AvionPtr av3 = crearAvion("Embraer E190",3333,5);

    insertarInicio(getAviones(aer), av1);
    insertarInicio(getAviones(aer), av2);
    insertarInicio(getAviones(aer), av3);

    //3 - Agregar los siguientes pasajeros a los aviones:
    //Al avión 1111:
    PasajeroPtr p1 = crearPasajero("Apellido1", 1, 'S');
    PasajeroPtr p2 = crearPasajero("Apellido2", 2, 'S');
    PasajeroPtr p3 = crearPasajero("Apellido3", 3, 'N');

    AvionPtr avion1111 = buscarAvion(getAviones(aer), 1111);

    agregarPasajeroAlAvion(avion1111, p1);
    agregarPasajeroAlAvion(avion1111, p2);
    agregarPasajeroAlAvion(avion1111, p3);

    //Al avión 2222:
    PasajeroPtr p4 = crearPasajero("Apellido4", 4, 'S');
    PasajeroPtr p5 = crearPasajero("Apellido5", 5, 'N');
    PasajeroPtr p6 = crearPasajero("Apellido6", 6, 'S');

    AvionPtr avion2222 = buscarAvion(getAviones(aer), 2222);

    agregarPasajeroAlAvion(avion2222, p4);
    agregarPasajeroAlAvion(avion2222, p5);
    agregarPasajeroAlAvion(avion2222, p6);

    //4 - Mostrar el Aeropuerto, se debe mostrar los aviones y sus pasajeros.
    //mostrarAeropuerto(aer);

    //5- Agregar, también, los 6 pasajeros al avión 3333. Como 6 es más que la capacidad, uno
    //de ellos debería tirar error y no agregarse. Luego volver a mostrar el aeropuerto.
    AvionPtr avion3333 = buscarAvion(getAviones(aer), 3333);

    agregarPasajeroAlAvion(avion3333, p1);
    agregarPasajeroAlAvion(avion3333, p2);
    agregarPasajeroAlAvion(avion3333, p3);
    agregarPasajeroAlAvion(avion3333, p4);
    agregarPasajeroAlAvion(avion3333, p5);
    agregarPasajeroAlAvion(avion3333, p6);

    //6- Eliminar a todos los pasajeros de ventanilla. Volver a mostrar el aeropuerto.
    mostrarAeropuerto(aer);


    return 0;
}
