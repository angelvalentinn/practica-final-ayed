#include <stdio.h>
#include <stdlib.h>
#include "cine.h"
#include "sala.h"
#include "persona.h"
#include "lista.h"

int main()
{

    /// 1- Crear el cine: Cinemark Avellaneda, Guemes 897

    ///2- Enlistar 3 salas:
    //1, Sala 2D, 5, 10. Es decir matriz de 5 x 10 en esa sala
    //2, Sala 3D, 10,15
    //3, Sala 4D XD, 15, 10

    ///3- Mostrar el Cine con sus salas y butacas

    ///4-  Enlistar a las siguientes personas en las salas
    //11111,1,2,3. La persona 11111, en la sala 1, butaca [2][3]
    //22222,1,3,4
    //33333,1,4,9
    //44444,1,3,4. Esta persona debería tirar error porque ese asiento estaba ocupado.
    //55555,2,1,1

    ///5- Mostrar el Cine con sus salas y butacas

    CinePtr cine = crearCine("Cinemark Avellaneda", "Guemes 897");

    SalaPtr s1 = crearSala(1, "Sala 2D", 5, 10);
    SalaPtr s2 = crearSala(2, "Sala 3D", 10, 15);
    SalaPtr s3 = crearSala(3, "Sala 4D XD", 15, 10);

    agregarSala(cine, s1);
    agregarSala(cine, s2);
    agregarSala(cine, s3);

    PersonaPtr p1 = crearPersona(11111, 1, 2, 3);
    PersonaPtr p2 = crearPersona(22222, 1, 3, 4);
    PersonaPtr p3 = crearPersona(33333, 1, 4, 9);
    PersonaPtr p4 = crearPersona(44444, 1, 3, 4);
    PersonaPtr p5 = crearPersona(55555, 2, 1, 1);

    agregarPersonaEnSala(s1, p1);
    agregarPersonaEnSala(s1, p2);
    agregarPersonaEnSala(s1, p3);
    agregarPersonaEnSala(s1, p4);
    agregarPersonaEnSala(s2, p5);

    mostrarCine(cine);



    return 0;
}
