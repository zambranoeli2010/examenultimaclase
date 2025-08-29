#include <iostream>
using namespace std;

// Clase Motor
class Motor {
private:
    int caballosFuerza;
    string tipoCombustible;

public:
    Motor(int hp, string tipo) : caballosFuerza(hp), tipoCombustible(tipo) {}

    void mostrarEspecificaciones() const {
        cout << "Motor de " << caballosFuerza << " HP, combustible: " << tipoCombustible << endl;
    }
};

// Clase Coche que contiene un Motor
class Coche {
private:
    string marca;
    Motor motor;  // Composición: el coche tiene un motor

public:
    Coche(string m, int hp, string tipoCombustible) : marca(m), motor(hp, tipoCombustible) {}

    void mostrarDetalles() const {
        cout << "Coche marca: " << marca << endl;
        motor.mostrarEspecificaciones();
    }
};

int main() {
    Coche miCoche("NeónGT", 180, "Gasolina");
    miCoche.mostrarDetalles();

    return 0;
}