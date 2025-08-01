// Escribir una función que recibirá por parámetro, una palabra, que representa un
// sustantivo en singular.
// La función deberá devolver, el plural de dicho sustantivo, aplicando las
// siguientes reglas:
// a. Agregar una “s” al final, si la palabra termina en vocal sin acento.
// b. Agregar una “s” al final, si la palabra termina con una é (acentuada).
// c. Si la palabra termina en “z”, la reemplazamos por “ces”.
// d. Agregamos “es” al final, si la palabra termina en una consonante (a excepción
// de la “s”, la “z”, y la “x”), ó si la palabra termina con las vocales acentuadas: á,
// í, ó, ú.
// e. Si el sustantivo termina en “s” ó “x”, entonces el plural es igual al singular,
// por lo tanto la función deberá devolver lo mismo que recibió.
// Para cada uno de los siguientes ejercicios, deberás escribir un programa compuesto
// por una o más funciones. Recordá que lo adecuado es que una función realice sólo
// una tarea, por eso, antes de ponerte a programar cada una de las soluciones de los
// ejercicios, diseña la solución indicando cuáles serán las funciones que escribirás y
// compondrán tu programa.
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 100

void entrada_palabra(char palabra[])
{
    printf("Ingrese un sustantivo singular:");
    fgets(palabra, MAX, stdin);
    fflush(stdin); // limpia el buffer
    palabra[strcspn(string, "\n")] = '\0'; //Eliminamos el salto de linea que agrega fgets
}

bool vocal_sin_acento(char ultima_letra)
{
    return ultima_letra == 'a' || ultima_letra == 'e' || ultima_letra == 'i' || ultima_letra == 'o' || ultima_letra == 'u';
};

bool termina_en_é(char palabra[], int length)
{
    // é es de dos bits
    return length >= 2 &&
           (unsigned char)palabra[length - 2] == 0xC3 &&
           (unsigned char)palabra[length - 1] == 0xA9;
};

bool termina_en_z(char ultima_letra)
{
    return ultima_letra == 'z';
};

bool termina_en_s_o_x(char ultima_letra)
{
    return ultima_letra == 's' || ultima_letra == 'x';
};

char *plural(char palabra[])
{
    int length = strlen(palabra);
    char ultimo_char = palabra[length - 1];
    if (vocal_sin_acento(ultimo_char))
    {
        strcat(palabra, "s");
    }
    else if (termina_en_é(palabra, length))
    {
        strcat(palabra, "s");
    }
    else if (termina_en_s_o_x(ultimo_char))
    {
    }
    else if (termina_en_z(ultimo_char))
    {
        palabra[length - 1] = '\0'; // quitas la z
        strcat(palabra, "ces");
    }
    else
    {
        strcat(palabra, "es");
    }
    return palabra;
}

int main()
{
    char palabra[MAX];
    entrada_palabra(palabra);
    printf("Su plural es:%s", plural(palabra));
    return 0;
}