using System;

class ParImpar
{
    static void Main()
    {
        Console.WriteLine(" PAR O IMPAR");

        Console.Write("Ingrese un número entero: ");
        int numero = Convert.ToInt32(Console.ReadLine());

        if (numero % 2 == 0)
        {
            Console.WriteLine($" El número {numero} es PAR.");
        }
        else
        {
            Console.WriteLine($" El número {numero} es IMPAR.");
        }
    }
}