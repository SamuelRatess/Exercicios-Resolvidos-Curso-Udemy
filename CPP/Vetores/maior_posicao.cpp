#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int n, d;

    cout << "Quantos numeros voce vai digitar? ";
    cin >> n;

    double vet[n];

    for (int i = 0; i < n; i++) {
        cout << "Digite um numero: ";
        cin >> vet[i];
    }

    double maior = vet[0];

    for (int i = 0; i < n; i++)
    {
        if (maior < vet[i])
        {
            maior = vet[i];
            d = i;
        }
    }

    cout << fixed << setprecision(1) << "\nMAIOR VALOR = " << maior << endl;
    cout << "POSICAO DO MAIOR VALOR = " << d << endl;

    return 0;
}