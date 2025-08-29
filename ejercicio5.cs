using System;

class DiasSemana
{
    static void Main()
    {
        string[] dias = {
            "Lunes", "Martes", "Miércoles",
            "Jueves", "Viernes", "Sábado", "Domingo"
        };

        Console.WriteLine(" DÍAS DE LA SEMANA:\n");

        foreach (string dia in dias)
        {
            Console.WriteLine($" {dia}");
        }
    }
}