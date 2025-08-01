// De menor a mayor
void ordenando_V_asc(int vector[], int tamaño)
{
    int i, j;
    for (i = 0; i < tamaño - 1; i++)
    {
        for (j = 0; j < tamaño - i - 1; j++)
        {
            if (vector[j] > vector[j + 1])
            {
                // Intercambiamos los elementos
                int aux = vector[j];
                vector[j] = vector[j + 1];
                vector[j + 1] = aux;
            }
        }
    }
}

// De mayor a mayor
void ordenando_V_desc(int vector[], int tamaño)
{
    int i, j;
    for (i = 0; i < tamaño - 1; i++)
    {
        for (j = 0; j < tamaño - i - 1; j++)
        {
            if (vector[j] < vector[j + 1])
            {
                // Intercambiamos los elementos
                int aux = vector[j];
                vector[j] = vector[j + 1];
                vector[j + 1] = aux;
            }
        }
    }
}

// Inviertiendo orden
void inviertiendo_V(int vector[], int tamaño)
{
    int i, j;
    for (i = 0; i < tamaño - 1; i++)
    {
        for (j = 0; j < tamaño - i - 1; j++)
        {

            // Intercambiamos los elementos
            int aux = vector[j];
            vector[j] = vector[j + 1];
            vector[j + 1] = aux;
        }
    }
}

// Find-index
int findIndex_V(int vector[], int tamaño, int p)
{
    int index = -1;
    int i = 0;
    for (i; i < tamaño; i++)
    {
        if (vector[i] == p)
        {
            index = i;
        }
    }
    return index;
}

// Ordenamientos por burbuja eficiente(strings y num)
void ord_apellido(empleado Empleados[MAX])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < MAX && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < MAX - i; j++)
        {

            if (strcmp(Empleados[j].Apellido, Empleados[j + 1].Apellido) > 0)
            {
                hubo_intercambio = true;
                empleado aux = Empleados[j];
                Empleados[j] = Empleados[j + 1];
                Empleados[j + 1] = aux;
            }
        }
        i++;
    }
}
void ord_legajo(empleado Empleados[MAX])
{
    int i, j;
    bool hubo_intercambio = true;
    i = 1;

    while (i < MAX && hubo_intercambio)
    {
        hubo_intercambio = false;
        for (j = 0; j < MAX - i; j++)
        {

            if (Empleados[j].Legajo > Empleados[j + 1].Legajo)
            {
                hubo_intercambio = true;
                empleado aux = Empleados[j];
                Empleados[j] = Empleados[j + 1];
                Empleados[j + 1] = aux;
            }
        }
        i++;
    }
}
