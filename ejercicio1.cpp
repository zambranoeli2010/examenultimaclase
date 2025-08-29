#include <iostream>
#include <cmath> // Para M_PI

class Circulo {
private:
    double radio; // Atributo privado

public:
    // Constructor
    Circulo(double r) {
        radio = r;
    }

    // Método para calcular el área
    double obtenerArea() const {
        return M_PI * radio * radio;
    }

    // Método para calcular la circunferencia
    double obtenerCircunferencia() const {
        return 2 * M_PI * radio;
    }

    // Método para mostrar resultados
    void mostrarDatos() const {
        std::cout << " Radio: " << radio << " unidades\n";
        std::cout << " Área: " << obtenerArea() << " unidades²\n";
        std::cout << " Circunferencia: " << obtenerCircunferencia() << " unidades\n";
    }
};

int main() {
    Circulo miCirculo(7.5); // Instancia con radio personalizado
    miCirculo.mostrarDatos();

    return 0;
}