// a)
// Escribir un programa modular (compuesto por funciones) en donde el usuario deba cargar un alias bancario válido.

// En caso de ser invalido se le debe indicar al usuario y solicitar el siguiente.
// Como regla extra el alias no puede contener ninguna de las siguientes palabras: "banco", "cuenta", "saldo"

// Para un alias ser válido debe cumplir las siguientes reglas:
// - Debe tener longitud entre 6 y 20 caracteres.
// - Puede contener caracteres alfabeticos, numericos, "." (punto) y "-" (guión).
// - El guión o punto no pueden estar ubicados ni en la primera ni ultima posición de la cadena.

// En la resolución evitar ciclos innecesario.
// La elección incorrecta del ciclo o el mal uso del mismo, es suficiente condición para considerar al ejercicio como inválido o no aceptado.

// Ejemplos:

// m.al -> inválido, no cumple rango de longitud
// hogar.perro-balcon -> válido
// .mi.alias -> inválido, contiene punto como primer caracter
// mi.alias-banco -> inválido, contiene la palabra banco
// mi.alias-casa -> válido
// mi.a$lias -> inválido, contiene un caracter no permitido
// mi.alias234-casa -> válido
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 21

void obtener_contrasenia(char alias[MAX])
{
    printf("--Ingrese su alias bancario(entre 6 y 20 caracteres):\n");
    fgets(alias, MAX, stdin);
    fflush(stdin);                      // limpia el buffer
    alias[strcspn(alias, "\n")] = '\0'; // Eliminamos el salto de linea que agrega fgets
}

bool validacion_largo(int length)
{
    return length >= 6 && length <= 20;
}

bool caracteres_permitidos(char letra)
{
    return (letra >= 'A' && letra <= 'Z') ||
           (letra >= 'a' && letra <= 'z') ||
           (letra >= '0' && letra <= '9') ||
           letra == '.' || letra == '-';
}

bool validacion_caracteres(char alias[MAX])
{
    int i = 0;
    int validador = true;
    while (alias[i] != '\0')
    {
        if (!caracteres_permitidos(alias[i]))
        {
            validador = false;
        }
        i++;
    }
    return validador;
}

bool validacion_posiciones(char alias[MAX], int length)
{
    return (alias[0] != '.' && alias[0] != '-') &&
           (alias[length - 1] != '.' && alias[length - 1] != '-');
}

bool validacion_extra(char alias[MAX])
{
    return strstr(alias, "banco") == NULL &&
           strstr(alias, "cuenta") == NULL &&
           strstr(alias, "saldo") == NULL;
}

void programa_bancario(char alias[MAX])
{
    bool es_valido = false;

    while (!es_valido)
    {
        obtener_contrasenia(alias);
        int length = strlen(alias);

        if (!validacion_largo(length))
        {
            printf("inválido, no cumple rango de longitud\n");
        }
        else if (!validacion_caracteres(alias))
        {
            printf("inválido, contiene un caracter no permitido\n");
        }
        else if (!validacion_posiciones(alias, length))
        {
            printf("invalido no se puede usar '.' o '-' en el inicio o final del alias\n");
        }
        else if (!validacion_extra(alias))
        {
            printf("invalido no se puede usar la palabra 'banco/cuenta/saldo'\n");
        }
        else
        {
            es_valido = true;
            printf("Es valido.\n");
        }
    }
}

int main()
{
    char alias[MAX];
    programa_bancario(alias);
    printf("----Cerrando programa....");
    return 0;
}