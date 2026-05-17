#ifndef VALIDACIONES_H
#define VALIDACIONES_H

void limpiarSalto(char cadena[]);

int cadenaVacia(char cadena[]);

int soloLetrasEspacios(char cadena[]);

int leerEntero(char mensaje[], int minimo, int maximo);

float leerFloat(char mensaje[], float minimo, float maximo);

void leerTexto(char mensaje[], char destino[], int tamanio);

void leerNombre(char mensaje[], char destino[], int tamanio);

#endif