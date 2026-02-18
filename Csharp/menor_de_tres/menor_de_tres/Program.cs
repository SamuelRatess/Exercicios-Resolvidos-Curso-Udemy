using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Globalization;

namespace menor_de_tres {
    internal class Program {
        static void Main(string[] args) {
            CultureInfo ci = CultureInfo.InvariantCulture;

            Console.Write("Primeiro valor: ");
            int n1 = int.Parse(Console.ReadLine());
            Console.Write("Segundo valor: ");
            int n2 = int.Parse(Console.ReadLine());
            Console.Write("Terceiro valor: ");
            int n3 = int.Parse(Console.ReadLine());

            int menor;

            if (n1 < n2 && n1 < n3) {
                menor = n1;
            } else if (n2 < n3){
                menor = n2;
            }
            else {
                menor = n3;
            }

            Console.WriteLine("MENOR = " + menor);

        }
    }
}
