# -*- coding: utf-8 -*-
from __future__ import print_function


def push_arreglo_aves(arreglo):
    # append agrega un elemento al final de la lista
    # Usar un bucle para pedir al usuario nombres de aves por teclado
    try:
        # Python 2 compatibility
        input_func = raw_input
    except NameError:
        input_func = input

    print("Ingrese nombres de aves para agregar (deje vacío y presione Enter para terminar):")
    while True:
        nombre = input_func("Ave: ").strip()
        if not nombre:
            break
        arreglo.append(nombre)  # append agrega un elemento al final de la lista

    print()
    return arreglo

def imprimir_lista(arreglo, mensaje):
    """Imprime los elementos de la lista con un mensaje.
    Reutilizada para evitar repetir el bucle for en varias funciones."""
    print(mensaje)
    for ave in arreglo:
        print(ave, end=" ")
    print("\n")

def main():
    aves = ["Loro gris", "Paloma de diamante", "Coctel"]
    imprimir_lista(aves, "Los valores iniciales del arreglo son: \n")

    push_arreglo_aves(aves)

    imprimir_lista(aves, "Los valores de la lista despues de insertar son: \n")

if __name__ == "__main__":
    main()
