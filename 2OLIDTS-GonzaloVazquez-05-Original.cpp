#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Imprime los elementos del vector de aves
void imprimirAves(const vector<string>& aves)
{
    for (size_t i = 0; i < aves.size(); ++i)
    {
        cout << aves[i] << " ";
    }
    cout << "\n";
}

int main()
{
    // Declara un vector de cadenas
    vector<string> aves = { "Loro gris", "Paloma de diamante", "Cóctel" };

    cout << "Los valores del vector antes de insertar:\n";
    // Usa la función modularizada para imprimir
    imprimirAves(aves);

    // Pide al usuario que escriba 3 nombres de aves y los agrega al vector
    // push_back redimensiona el vector dinámicamente y añade el nuevo elemento al final
    for (int i = 0; i < 3; ++i)
    {
        cout << "Ingrese el nombre de un ave: ";
        string nombre;
        // Permite nombres con espacios
        getline(cin, nombre);
        // Si se ingresó una línea vacía (por ejemplo, por salto de línea previo), volver a pedir
        if (nombre.empty())
        {
            --i; // repetir esta iteración
            continue;
        }
        aves.push_back(nombre);
    }

    cout << "Los valores del vector después de insertar:\n";
    // Vuelve a usar la función para imprimir
    imprimirAves(aves);
    return 0;
}