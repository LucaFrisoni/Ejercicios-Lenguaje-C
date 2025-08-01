// 8) Escribir un programa que solicite el ingreso de una serie de números.
//  Por cada número ingresado se deberá informar si el mismo es o no, un número capicúa.
// Se debe evaluar que lo ingresado, sea un número entero positivo, de lo contrario, se debe enviar el mensaje “Número Inválido”, y solicitar el siguiente.
//  El ingreso de números, termina cuando el usuario ingresa el número cero.
#include <stdio.h>
#include <stdbool.h>

bool validacion(int num_ingresado)
{
    return num_ingresado > 0;
}

void entrada_datos(int *num_ingresado)
{
    printf("Ingrese un numero para ver si es capicua(0 para salir):\n");
    scanf("%i", num_ingresado);
}

void capicua(int numero_ingresado)
{
    int original = numero_ingresado;
    int copia = numero_ingresado;
    int inverso = 0;
    for (copia; copia > 0; copia /= 10)
    {
        inverso = inverso * 10 + (copia % 10);
    }
    if (original == inverso)
    {
        printf("Es capicua\n");
    }
    else
    {
        printf("No es capicua\n");
    }
}

void mostrando_resultados(int num_ingresado)
{
    if (validacion(num_ingresado))
    {
        capicua(num_ingresado);
    }
    else if (num_ingresado == 0)
    {
        printf("Cerrando el programa.");
    }
    else
    {
        printf("Número Inválido\n");
    }
}
int main()
{
    int num_ingresado = 1;
    do
    {
        entrada_datos(&num_ingresado);
        mostrando_resultados(num_ingresado);
    } while (num_ingresado != 0);

    return 0;
}