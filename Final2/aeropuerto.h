#ifndef AEROPUERTO_H_INCLUDED
#define AEROPUERTO_H_INCLUDED
#include "lista.h"
#include "avion.h"

struct AeropuertoE;

typedef struct AeropuertoE * AeropuertoPtr;

AeropuertoPtr crearAeropuerto(char n[20], char d[20], char t[20]);

ListaPtr getAviones(AeropuertoPtr a);

void mostrarAeropuerto(AeropuertoPtr aer);

#endif // AEROPUERTO_H_INCLUDED
