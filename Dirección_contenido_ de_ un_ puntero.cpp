#include <iostream> // Librería para entrada y salida
using namespace std; // Permite usar cout sin std::

int main() {
    int numero = 10; // Declaramos una variable entera y le asignamos un valor

    int* puntero = &numero; // Declaramos un puntero y guardamos la dirección de 'numero'

    cout << "Valor de la variable: " << numero << endl; // Muestra el valor de la variable

    cout << "Direccion de la variable: " << &numero << endl; // Muestra la dirección en memoria de 'numero'

    cout << "Valor usando el puntero: " << *puntero << endl; // Muestra el valor al que apunta el puntero

    cout << "Direccion guardada en el puntero: " << puntero << endl; // Muestra la dirección almacenada en el puntero

    return 0; // Fin del programa
}