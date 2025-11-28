#ifndef EQUIPO_H_INCLUDED
#define EQUIPO_H_INCLUDED

struct Equipo;
typedef struct Equipo* EquipoPtr;

EquipoPtr crearEquipo(char n[15]);

void mostrarEquipoNodoPtr(void * dato);

void mostrarEquipo(EquipoPtr e);

char* getNombre(EquipoPtr e);


#endif // NODO_H_INCLUDED
