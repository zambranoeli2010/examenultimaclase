using System;

class Saludo
{
    // Método que recibe un nombre y saluda
    static void Saludar(string nombre)
    {
        Console.WriteLine($" ¡Hola, {nombre}! Qué gusto tenerte aquí.");
    }

    static void Main()
    {
        Console.Write("Ingrese su nombre: ");
        string nombreUsuario = Console.ReadLine();

        Saludar(nombreUsuario); // Llamada al método
    }
}