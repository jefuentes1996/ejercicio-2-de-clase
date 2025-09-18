#include <iostream>
#include <cstdlib>
#include <ctime>

int numeroAleatorio(int min, int max) {
    return min + rand() % (max - min + 1);
}

int main() {
    int minimo, maximo;
    srand(time(0));

    std::cout << "Ingrese el valor minimo: ";
    std::cin >> minimo;

    std::cout << "Ingrese el valor maximo: ";
    std::cin >> maximo;

    int resultado = numeroAleatorio(minimo, maximo);
    std::cout << "Numero aleatorio generado: " << resultado << std::endl;

    return 0;
}
