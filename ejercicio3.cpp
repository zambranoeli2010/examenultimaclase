#include <iostream>
#include <string>

class Persona {
protected:
    std::string nombre;
    int edad;

public:
    // Constructor
    Persona(const std::string& nombreInicial, int edadInicial)
        : nombre(nombreInicial), edad(edadInicial) {}

    // Método para mostrar datos básicos
    void mostrarDatos() const {
        std::cout << " Nombre: " << nombre << "\n";
        std::cout << " Edad: " << edad << " años\n";
    }
};

class Empleado : public Persona {
private:
    std::string puesto;
    float salario;

public:
    // Constructor que llama al constructor de Persona
    Empleado(const std::string& nombre, int edad, const std::string& puesto, float salario)
        : Persona(nombre, edad), puesto(puesto), salario(salario) {}

    // Método para mostrar datos completos
    void mostrarDatosEmpleado() const {
        mostrarDatos(); // Llama al método de la clase base
        std::cout << " Puesto: " << puesto << "\n";
        std::cout << " Salario: $" << salario << "\n";
    }
};

int main() {
    Empleado empleado1("Eliezer Zambrano", 28, "Diseñador Web Emocional", 2500.00);
    empleado1.mostrarDatosEmpleado();

    return 0;
}