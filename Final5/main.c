#include <stdio.h>
#include <stdlib.h>
#include "persona.h"
#include "lista.h"
#include "cola.h"

///En el main crear 3 personas (no importa qué atributos) e irlas encolando en una cola void. Luego desencolarlas y
///agregarlas en una lista de forma ordenada (insertar ordenado por cualquier atributo de la persona). Crear el main,
///las struct y todas las primitivas necesarias para poder crear el encolar, desencolar e insertar ordenado. Todas las
///estructuras deben ser *void. Dejamos los .c y .h que deben usar y dar como definidos. (6 puntos)

int main()
{
    PersonaPtr p1 = crearPersona("C Angel Altieri", 45678218, 'M', "26-05-2004");
    PersonaPtr p2 = crearPersona("A Laura Gonzalez", 30873210, 'F', "12-01-1987");
    PersonaPtr p3 = crearPersona("B Emilio Larreta", 28780092, 'M', "06-09-1976");

    ColaPtr cola = crearCola();

    encolar(cola, p1);
    encolar(cola, p2);
    encolar(cola, p3);

    ListaPtr lista = crearLista();

    agregarPersonaOrdenadaPorNombre(lista, (PersonaPtr)desencolar(cola));
    agregarPersonaOrdenadaPorNombre(lista, (PersonaPtr)desencolar(cola));
    agregarPersonaOrdenadaPorNombre(lista, (PersonaPtr)desencolar(cola));

    mostrarPersonas(lista);



    return 0;
}
