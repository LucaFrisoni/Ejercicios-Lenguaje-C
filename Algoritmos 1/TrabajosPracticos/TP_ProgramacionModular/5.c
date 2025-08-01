// 5) Dada una secuencia de números enteros ingresados por el usuario, informar aquellos que sean primos. El listado finaliza al ingresar cero.
// Al finalizar el ingreso se debe indicar la cantidad y la sumatoria de aquellos que fueron primos.
#include <stdio.h>
#include <stdbool.h>

void es_primo(int n, int *primos, int *sumatoria_primos)
{
    bool esPrimo = true;

    for (int i = 2; i <= n / 2 && esPrimo; i++)
    {
        if (n % i == 0)
        {
            esPrimo = false; // econtró divisor, no es primo
        }
    }

    if (n > 1 && esPrimo)
    {
        *primos += 1;
        *sumatoria_primos += n;
    }
}

bool validacion(int num)
{
    if (num < 0)
    {
        printf("Los numeros ingresados deben ser positivos\n");
        printf("Cerrando programa.");
        return false;
    }
    return true;
}

void entrada_datos(int *primos, int *sumatoria_primos)
{
    int num_ingresado = 0;
    printf("Ingrese numeros para ver cuantos son primos y su sumatoria(0 paraterminar):\n");
    scanf("%i", &num_ingresado);

    if (num_ingresado != 0 && validacion(num_ingresado))
    {
        // Evaluamos cuales son primos y volvemos a llamar a la funcion para que agrege otro numero o finalice el programa
        es_primo(num_ingresado, primos, sumatoria_primos);
        entrada_datos(primos, sumatoria_primos);
    }
    else
    {
        printf("Hubo un total de %i numeros primos y su sumatoria da %i.", *primos, *sumatoria_primos);
    }
}

int main()
{
    int primos = 0;
    int sumatoria_primos = 0;
    entrada_datos(&primos, &sumatoria_primos);
    return 0;
}