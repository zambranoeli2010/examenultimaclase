#include <iostream>
#include <vector>
#include <numeric> // Para std::accumulate

class Estudiante {
private:
    std::string nombre;
    std::vector<float> calificaciones;

public:
    // Constructor
    Estudiante(const std::string& nombreInicial, const std::vector<float>& notas)
        : nombre(nombreInicial), calificaciones(notas) {}

    // Método para calcular el promedio
    float calcularPromedio() const {
        if (calificaciones.empty()) return 0.0;
        float suma = std::accumulate(calificaciones.begin(), calificaciones.end(), 0.0f);
        return suma / calificaciones.size();
    }

    // Mostrar información
    void mostrarDatos() const {
        std::cout << "Estudiante: " << nombre << std::endl;
        std::cout << "Calificaciones: ";
        for (float nota : calificaciones) {
            std::cout << nota << " ";
        }
        std::cout << "\nPromedio: " << calcularPromedio() << std::endl;
    }
};

// Ejemplo de uso
int main() {
    std::vector<float> notas = {18.5, 20.0, 17.0, 19.5};
    Estudiante alumno("Eliezer Zambrano", notas);
    alumno.mostrarDatos();

    return 0;
}