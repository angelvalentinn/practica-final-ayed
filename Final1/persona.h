#ifndef PERSONA_H_INCLUDED
#define PERSONA_H_INCLUDED
#include "lista.h"

struct Persona;
typedef struct Persona * PersonaPtr;

PersonaPtr crearPersona(int d, int n, int bf, int bc);

void mostrarPersona(PersonaPtr persona);

void mostrarPersonas(ListaPtr personas);

#endif // PERSONA_H_INCLUDED
