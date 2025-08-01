// Una libreria posee un archivo denominado Stock.dat, cuyos registros contienen
//  el codigo del libro (entero),
//  el titulo (30 caracteres),
//  el stock actual de dicho libro (entero),
//  el stock minimo de dicho libro (entero) y
//  el precio unitario (real).
//  Dicho archivo no esta ordenado y "NO ENTRA" en memoria en su totalidad.
//  Se pide desarrollar un programa modular en lenguaje C que procese este archivo y que permita:
// Generar una tabla llamada Ofertas que contenga solo los libros cuyo stock actual esta por encima del doble del stock minimo.

// Incluir en la tabla los siguientes campos:
// El codigo del libro (entero)
// El titulo del libro (30 caracteres).
// La cantidad de libros a ofertar (entero, a lo sumo se pueden ofertar la mitad de los libros que estan por sobre el stock minimo).
// El precio unitario de oferta (real, el descuento de la oferta es del 25%).

// Asumir que esta tabla tendra como maximo 100 registros y que cabe en memoria.
// Ordenar la tabla Ofertas ascendentemenete por titulo del libro.
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 100
typedef struct
{
    int codigo;
    char titulo[30];
    int stock_actual;
    int stock_minimo;
    float precio;
} t_libro;
typedef struct
{
    int codigo;
    char titulo[30];
    int cant_oferta;
    float precio;
} t_oferta;

void ordenamiento_asc_optimizado(t_oferta Ofertas[MAX], int ml)
{
    int i, j;
    t_oferta aux;
    bool hubo_cambio = true;
    i = 1;

    while (hubo_cambio && (i < ml))
    {
        hubo_cambio = false;
        for (j = 0; j < ml - i; j++)
        {
            if (strcmp(Ofertas[j].titulo, Ofertas[j + 1].titulo) > 0)
            {
                aux = Ofertas[j];
                Ofertas[j] = Ofertas[j + 1];
                Ofertas[j + 1] = aux;
                hubo_cambio = true;
            }
        }
        i++;
    }
}

void procesando_archivo(FILE *archivo, t_oferta Ofertas[MAX])
{
    int i = 0;
    t_libro libro;
    t_oferta oferta;
    fread(&libro, sizeof(t_libro), 1, archivo);
    while (!feof(archivo))
    {
        if (libro.stock_actual > (2 * libro.stock_minimo))
        {
            oferta.codigo = libro.codigo;
            strcpy(oferta.titulo, libro.titulo);
            oferta.cant_oferta = (libro.stock_actual - libro.stock_minimo) / 2;
            oferta.precio = libro.precio * 0.75f;

            Ofertas[i] = oferta;

            i++;
        }
        fread(&libro, sizeof(t_libro), 1, archivo);
    }
    ordenamiento_asc_optimizado(Ofertas, i);
}

int main()
{
    t_oferta Ofertas[MAX];
    FILE *archivo;

    archivo = fopen("Stock.dat", "rb");
    if (archivo == NULL)
    {
        printf("Error abriendo el archivo");
    }
    else
    {
        procesando_archivo(archivo, Ofertas);
        fclose(archivo);
    }

    return 0;
}