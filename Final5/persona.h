#ifndef PERSONA_H_INCLUDED
#define PERSONA_H_INCLUDED
#include "lista.h"

struct Persona;
typedef struct Persona * PersonaPtr;

PersonaPtr crearPersona(char n[30], int d, char s, char na[30]);

char* getNombre(PersonaPtr p);

int compararApellido(void * d1, void * d2);

void agregarPersonaOrdenadaPorNombre(ListaPtr personas, void * d);

void mostrarPersonas(ListaPtr personas);

void mostrarPersonaNodoPtr(void * d);

void mostrarPersona(PersonaPtr p);

#endif // PERSONA_H_INCLUDED
