#include <iostream> // Librería para entrada y salida
using namespace std; // Permite usar cout sin std::

// Función que intercambia dos valores usando punteros
void intercambiar(int* a, int* b) {
    int temp = *a; // Guardamos el valor apuntado por 'a' en una variable temporal
    *a = *b; // Asignamos a 'a' el valor apuntado por 'b'
    *b = temp; // Asignamos a 'b' el valor temporal (valor original de 'a')
}

int main() {
    int x = 5; // Primera variable
    int y = 10; // Segunda variable

    cout << "Antes del intercambio: x = " << x << ", y = " << y << endl; // Valores iniciales

    intercambiar(&x, &y); // Llamamos la función pasando las direcciones de x y y

    cout << "Despues del intercambio: x = " << x << ", y = " << y << endl; // Valores ya intercambiados

    return 0; // Fin del programa
}