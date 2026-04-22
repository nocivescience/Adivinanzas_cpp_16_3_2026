#include <iostream>
#include <cstdlib> // Para rand() y srand()
#include <ctime>   // Para time()

int main() {
    srand(time(0)); // Inicializar semilla aleatoria
    int numeroSecreto = rand() % 100 + 1;
    int intentos;
    int intentosRestantes = 7;
    std::cout << "¡Bienvenido al juego de adivinar el número!" << std::endl;
    std::cout << "He pensado un número entre 1 y 100. Tienes 7 intentos." << std::endl;
    while (intentosRestantes > 0) {
        std::cout << "\nIntentos restantes: " << intentosRestantes << std::endl;
        std::cout << "Introduce tu número: ";
        std::cin >> intentos;
        if (intentos == numeroSecreto) {
            std::cout << "¡Felicidades! Has adivinado el número." << std::endl;
            return 0; // Fin del juego con victoria
        } else if (intentos < numeroSecreto) {
            std::cout << "El número secreto es MAYOR." << std::endl;
        } else {
            std::cout << "El número secreto es MENOR." << std::endl;
        }
        intentosRestantes--;
    }
    std::cout << "\nHas perdido. El número era: " << numeroSecreto << std::endl;
    return 0;
}