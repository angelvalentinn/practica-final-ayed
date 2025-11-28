#include <stdio.h>
#include <stdlib.h>
#include "vivienda.h"
#include "lista.h"

int main()
{

    ViviendaPtr v1 = crearVivienda(12, 1100000, 45, "Peron 1500 4A");
    ViviendaPtr v2 = crearVivienda(121, 2100000, 90, "Alfonsin 178");
    ViviendaPtr v3 = crearVivienda(9006, 100000, 20, "Corrientes 1001");
    ViviendaPtr v4 = crearVivienda(3, 35100000, 145, "Alsina 11");


    ListaPtr lista = crearLista();

    insertarPosicion(lista, v1, 1);
    insertarPosicion(lista, v2, 1);
    insertarPosicion(lista, v3, 1);
    insertarPosicion(lista, v4, 1);

    ordenarListaPorId(lista);

    printf("\n");
    mostrarListaGenerica(lista, &mostrarViviendaNodoPtr);

    ListaPtr duplicado = duplicarLista(lista);

    printf("\n");
    ordenarListaPorPrecio(duplicado);
    mostrarListaGenerica(duplicado, &mostrarViviendaNodoPtr);

    return 0;
}
