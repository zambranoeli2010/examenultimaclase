using System;

class TablaMultiplicar
{
    static void Main()
    {
        Console.WriteLine(" TABLA DE MULTIPLICAR");

        Console.Write("Ingrese un número: ");
        int numero = Convert.ToInt32(Console.ReadLine());

        Console.WriteLine($"\n Tabla del {numero}:\n");

        for (int i = 1; i <= 10; i++)
        {
            int resultado = numero * i;
            Console.WriteLine($"{numero} × {i} = {resultado}");
        }
    }
}