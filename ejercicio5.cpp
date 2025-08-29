#include <iostream>
#include <map>
#include <string>

struct Producto {
    int cantidad;
    double precio;

    void mostrar() const {
        std::cout << "Cantidad: " << cantidad << ", Precio: $" << precio << std::endl;
    }
};

class Inventario {
private:
    std::map<std::string, Producto> productos;

public:
    void agregarProducto(const std::string& nombre, int cantidad, double precio) {
        productos[nombre] = {cantidad, precio};
    }

    void mostrarInventario() const {
        std::cout << " Inventario:\n";
        for (const auto& par : productos) {
            std::cout << "- " << par.first << " → ";
            par.second.mostrar();
        }
    }

    void actualizarCantidad(const std::string& nombre, int nuevaCantidad) {
        if (productos.count(nombre)) {
            productos[nombre].cantidad = nuevaCantidad;
        } else {
            std::cout << " Producto no encontrado.\n";
        }
    }

    void eliminarProducto(const std::string& nombre) {
        productos.erase(nombre);
    }

    bool existeProducto(const std::string& nombre) const {
        return productos.count(nombre) > 0;
    }
};