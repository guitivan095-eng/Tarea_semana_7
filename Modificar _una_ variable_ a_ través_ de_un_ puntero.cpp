#include <iostream> // Librería para entrada y salida
using namespace std; // Permite usar cout sin std::

int main() {
    int valor = 20; // Declaramos una variable con valor inicial

    int* puntero = &valor; // Guardamos la dirección de 'valor' en el puntero

    cout << "Valor original: " << valor << endl; // Mostramos el valor antes de modificar

    *puntero = 50; // Modificamos el valor de la variable usando el puntero

    cout << "Valor modificado: " << valor << endl; // Mostramos el nuevo valor

    return 0; // Fin del programa
}