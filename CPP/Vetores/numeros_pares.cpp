#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int n, d = 0;

    cout << "Quantos numeros voce vai digitar? ";
    cin >> n;

    int vet[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Digite um numero: ";
        cin >> vet[i];
    }

    cout << "\nNUMEROS PARES:" << endl;

    for (int i = 0; i < n; i++)
    {
        if (!(vet[i] % 2))
        {
          d++;
          cout << vet[i] << "  ";  
        }
    }

    cout << "\n\nQUANTIDADE DE PARES = " << d << endl;

    return 0;
}