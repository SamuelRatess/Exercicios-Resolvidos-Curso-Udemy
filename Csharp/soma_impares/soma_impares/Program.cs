using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Globalization;

namespace soma_impares {
    internal class Program {
        static void Main(string[] args) {
            CultureInfo ci = CultureInfo.InvariantCulture;

            Console.WriteLine("Digite dois numeros: ");
            int x = int.Parse(Console.ReadLine());
            int y = int.Parse(Console.ReadLine());
            
            if(x > y) {
                int temp = x;
                x = y;
                y = temp;
            }

            int soma = 0;

            for(int i = x + 1; i < y; i++) {
                if(i % 2 != 0) {
                    soma += i;
                }
            }

            Console.WriteLine("SOMA DOS IMPARES = " + soma);
        }
    }
}
