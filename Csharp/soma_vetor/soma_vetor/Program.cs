using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Globalization;

namespace soma_vetor {
    internal class Program {
        static void Main(string[] args) {
            CultureInfo ci = CultureInfo.InvariantCulture;

            Console.Write("Quantos numeros voce vai digitar? ");
            int n = int.Parse(Console.ReadLine());

            double[] vet = new double[n];
            double soma = 0;

            for(int i = 0; i < n; i++) {
                Console.Write("Digite um numero: ");
                vet[i] = double.Parse(Console.ReadLine(), ci);
                soma += vet[i];
            }

            Console.WriteLine();
            Console.Write("VALORES = ");
            for (int i = 0; i < n; i++) {
                Console.Write(vet[i].ToString("F1", ci) + " ");
            }

            double media = soma / n;

            Console.WriteLine();
            Console.WriteLine("SOMA = " + soma.ToString("F2", ci));
            Console.WriteLine("MEDIA = " + media.ToString("F2", ci));
        }
    }
}