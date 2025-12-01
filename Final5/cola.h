#ifndef COLA_H_INCLUDED
#define COLA_H_INCLUDED

struct Cola;
typedef struct Cola * ColaPtr;

ColaPtr crearCola();

void encolar(ColaPtr c, void * d);
void * desencolar(ColaPtr c);


#endif // COLA_H_INCLUDED
