#include <stdio.h>
#include <stdlib.h>
#include "duenio.h"
#include "vivienda.h"

int main()
{

    DuenioPtr d = crearDuenio(1212, "Nicolas");

    ViviendaPtr v1 = crearVivienda(12, 1100000, 45, "Peron 15004A");
    ViviendaPtr v2 = crearVivienda(121, 2100000, 90, "Alfonsin 178");
    ViviendaPtr v3 = crearVivienda(9006, 1000000, 20, "Corrientes 1001");

    insertarFinal(getViviendas(d), v1);
    insertarInicio(getViviendas(d), v2);
    insertarPosicion(getViviendas(d), v3, 1); // CORRIENTES, ALFONSIN, PERON

    venderVivienda(d, 12);

    mostrarDuenio(d);


    return 0;
}
