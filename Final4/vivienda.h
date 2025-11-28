#ifndef VIVIENDA_H_INCLUDED
#define VIVIENDA_H_INCLUDED

struct Vivienda;
typedef struct Vivienda * ViviendaPtr;

ViviendaPtr crearVivienda(int i, float p, int m, char d[30]);

void mostrarViviendaNodoPtr(void* d);

void mostrarVivienda(ViviendaPtr v);

int getId(ViviendaPtr v);

float getPrecio(ViviendaPtr v);

#endif // VIVIENDA_H_INCLUDED
