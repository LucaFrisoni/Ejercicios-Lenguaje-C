// Escribir una función que dado un número entero positivo retorne un valor booleano que indique si el mismo es capicúa (palindromo).
#include <stdio.h>
#include <stdbool.h>

int esCapicua(int n)
{
    int original = n;
    int invertido = 0;
    while (n > 0)
    {
        int digito = n % 10;                 // Tomo el último dígito
        invertido = invertido * 10 + digito; // Lo agrego a la derecha del número invertido
        n = n / 10;                          // Elimino el último dígito de n
    }
    return original == invertido;
}

int main()
{
    int numero = 35622653;
    if (esCapicua(numero))
    {
        printf("%d es capicúa\n", numero);
    }
    else
    {
        printf("%d no es capicúa\n", numero);
    }
    return 0;
}