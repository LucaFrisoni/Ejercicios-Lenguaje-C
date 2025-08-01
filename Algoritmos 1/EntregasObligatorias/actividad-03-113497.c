#include <stdio.h>
#include <stdbool.h>
int main()
{
    int venta = 0;
    int total = 0;
    bool corte = true;
    do
    {
        printf("Ingrese el monto de la venta(0 para terminar):");
        scanf("%i", &venta);
        if (venta < 0)
        {
            printf("Monto no valido\n");
        }
        else if (venta == 0)
        {
            if (total > 10000)
            {
                printf("Se aplicara un descuento del 10%% sobre $%i, debido a que supera los $10000\n", total);
                total *= 0.9;
                printf("El total a pagar es $%i", total);
                corte = false;
                return 0;
            }
            else
            {
                printf("El total a pagar es $%i", total);
                corte = false;
                return 0;
            }
        }
        else
        {
            total += venta;
        }

    } while (corte);

    return 0;
}