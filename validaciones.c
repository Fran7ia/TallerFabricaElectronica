#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#include "validaciones.h"

void limpiarSalto(char cadena[])
{
    int longitud = strlen(cadena);

    if(longitud > 0 && cadena[longitud - 1] == '\n')
    {
        cadena[longitud - 1] = '\0';
    }
}

int cadenaVacia(char cadena[])
{
    int i = 0;

    if(cadena[0] == '\0')
    {
        return 1;
    }

    while(cadena[i] != '\0')
    {
        if(!isspace((unsigned char)cadena[i]))
        {
            return 0;
        }

        i++;
    }

    return 1;
}

int soloLetrasEspacios(char cadena[])
{
    int i = 0;

    while(cadena[i] != '\0')
    {
        if(
            !isalpha((unsigned char)cadena[i]) &&
            !isspace((unsigned char)cadena[i])
        )
        {
            return 0;
        }

        i++;
    }

    return 1;
}

int leerEntero(char mensaje[], int minimo, int maximo)
{
    char buffer[100];

    int numero;

    int i;

    while(1)
    {
        printf("%s", mensaje);

        if(fgets(buffer, sizeof(buffer), stdin) == NULL)
        {
            printf("\nERROR de lectura.\n");
            continue;
        }

        limpiarSalto(buffer);

        if(strlen(buffer) == 0 || cadenaVacia(buffer))
        {
            printf("\nERROR: No puede dejar la entrada vacia.\n");
            continue;
        }

        i = 0;

        if(buffer[0] == '-')
        {
            i = 1;
        }

        for(; buffer[i] != '\0'; i++)
        {
            if(!isdigit((unsigned char)buffer[i]))
            {
                printf("\nERROR: Solo numeros enteros.\n");

                numero = -999999;

                break;
            }
        }

        if(numero == -999999)
        {
            numero = 0;

            continue;
        }

        numero = atoi(buffer);

        if(numero < minimo || numero > maximo)
        {
            printf(
                "\nERROR: El numero debe estar entre %d y %d.\n",
                minimo,
                maximo
            );

            continue;
        }

        return numero;
    }
}

float leerFloat(char mensaje[], float minimo, float maximo)
{
    char buffer[100];

    float numero;

    int i;

    int puntos;

    while(1)
    {
        printf("%s", mensaje);

        if(fgets(buffer, sizeof(buffer), stdin) == NULL)
        {
            printf("\nERROR de lectura.\n");
            continue;
        }

        limpiarSalto(buffer);

        if(strlen(buffer) == 0 || cadenaVacia(buffer))
        {
            printf("\nERROR: Entrada vacia.\n");
            continue;
        }

        i = 0;

        puntos = 0;

        if(buffer[0] == '-')
        {
            i = 1;
        }

        for(; buffer[i] != '\0'; i++)
        {
            if(buffer[i] == '.')
            {
                puntos++;

                if(puntos > 1)
                {
                    break;
                }
            }
            else if(!isdigit((unsigned char)buffer[i]))
            {
                break;
            }
        }

        if(buffer[i] != '\0')
        {
            printf("\nERROR: Decimal invalido.\n");
            continue;
        }

        numero = atof(buffer);

        if(numero < minimo || numero > maximo)
        {
            printf(
                "\nERROR: Numero fuera de rango.\n"
            );

            continue;
        }

        return numero;
    }
}

void leerTexto(char mensaje[], char destino[], int tamanio)
{
    while(1)
    {
        printf("%s", mensaje);

        if(fgets(destino, tamanio, stdin) == NULL)
        {
            printf("\nERROR de lectura.\n");
            continue;
        }

        limpiarSalto(destino);

        if(strlen(destino) == 0 || cadenaVacia(destino))
        {
            printf("\nERROR: Campo vacio.\n");
            continue;
        }

        return;
    }
}

void leerNombre(char mensaje[], char destino[], int tamanio)
{
    while(1)
    {
        printf("%s", mensaje);

        if(fgets(destino, tamanio, stdin) == NULL)
        {
            printf("\nERROR de lectura.\n");
            continue;
        }

        limpiarSalto(destino);

        if(strlen(destino) == 0 || cadenaVacia(destino))
        {
            printf("\nERROR: Nombre vacio.\n");
            continue;
        }

        if(!soloLetrasEspacios(destino))
        {
            printf("\nERROR: Solo letras y espacios.\n");
            continue;
        }

        return;
    }
}