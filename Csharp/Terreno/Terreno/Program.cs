using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Globalization;

namespace Retangulo {
    internal class Program {

        static void Main(string[] args) {

            CultureInfo ci = CultureInfo.InvariantCulture;

            Console.Write("Base do retangulo: ");
            double x = double.Parse(Console.ReadLine(), ci);
            Console.Write("Altura do retangulo: ");
            double y = double.Parse(Console.ReadLine(), ci);

            double area = x * y;
            double perimetro = 2 * (x + y);
            double diagonal = Math.Sqrt(Math.Pow(x, 2.0) + Math.Pow(y, 2.0));

            Console.WriteLine("AREA = " + area.ToString("F4", ci));
            Console.WriteLine("PERIMETRO = " + perimetro.ToString("F4", ci));
            Console.WriteLine("DIAGONAL = " + diagonal.ToString("F4", ci));
        }
    }
}
