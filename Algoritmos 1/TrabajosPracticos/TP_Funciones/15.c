// Diseñar un algoritmo que calcule la aproximación del seno:
// sen(x)= x - (x^3)/3! + (x^5)/5! - (x^7)/7! + ..........
// Nota: Una buena aproximación está dada por el desarrollo de 10 términos
// como mínimo.
// Utilizar la función de potenciación del ejercicio 3 y la del factorial del ejercicio 5.
#include <stdio.h>
long long calculando_factorial(long long n)
{
    long long resultado = 1;
    for (long long i = n; i > 1; i--)
    {
        resultado *= i;
    }
    return resultado;
}

double calculando_potensia(double a, int b)
{
    double resultado = 1.0;

    if (b == 0)
        return 1.0;

    int exponente = b > 0 ? b : -b;

    for (int i = 0; i < exponente; i++)
    {
        resultado *= a;
    }

    return (b > 0) ? resultado : 1.0 / resultado;
}

double calculo_seno(double x)
{
    double resultado = 0.0;

    for (int i = 1; i <= 10; i++)
    {
        int exponente = (2 * i) - 1;
        double termino = calculando_potensia(x, exponente) / calculando_factorial(exponente);

        if (i % 2 != 0)
        {
            resultado += termino;
        }
        else
        {
            resultado -= termino;
        }
    }

    return resultado;
}

int main()
{
    int grados = 180;
    double x = grados * 3.14159265 / 180.0;
    printf("La aproximacion del seno es: %lf\n", calculo_seno(x));
    return 0;
}