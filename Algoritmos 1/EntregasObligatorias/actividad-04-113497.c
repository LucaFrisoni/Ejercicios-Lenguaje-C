#include <stdio.h>
#include <stdbool.h>
#define MAX_PROMEDIOS 20
#define MAX_LEGAJOS 20

int main()
{
    int legajo = 0;
    int notas[3];
    float promedios[MAX_PROMEDIOS];
    int legajos[MAX_LEGAJOS];
    int posicion = 0;
    bool corte = false;

    do
    {
        printf("Ingrese el legajo (0 para terminar): ");
        scanf("%i", &legajo);

        if (posicion >= MAX_PROMEDIOS)
        {
            printf("Supero la memoria permitida para calcular promedios, cerrando programa");
        }

        if (legajo != 0)
        {
            printf("Ingrese las 3 notas separadas por espacios: ");
            scanf("%i %i %i", &notas[0], &notas[1], &notas[2]);
            promedios[posicion] = (notas[0] + notas[1] + notas[2]) / 3.0;
            legajos[posicion] = legajo;
            posicion++;
        }
        else
        {
            float max = promedios[0];
            float min = promedios[0];
            int legajo_max = legajos[0];
            int legajo_min = legajos[0];

            for (int i = 0; i < posicion; i++)
            {
                if (promedios[i] > max)
                {
                    max = promedios[i];
                    legajo_max = legajos[i];
                }
                if (promedios[i] < min)
                {
                    min = promedios[i];
                    legajo_min = legajos[i];
                }
            }
            printf("Mayor promedio:%.2f, legajo:%i\n", max, legajo_max);
            printf("Menor promedio:%.2f, legajo:%i", min, legajo_min);
            corte = true;
        }

    } while (!corte);

    return 0;
}