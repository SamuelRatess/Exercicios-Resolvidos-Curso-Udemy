#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int n;
    double soma = 0;
    cout << "Quantos numeros voce vai digitar? ";
    cin >> n;

    double vet[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Digite um numero: ";
        cin >> vet[i];
        soma += vet[i];
    }
    cout << fixed << setprecision(1) << "\nVALORES = ";
    for (int i = 0; i < n; i++)
    {
        cout << vet[i] << " ";
    }
    cout << fixed << setprecision(2) << "\nSOMA = " << soma << endl;
    cout << "MEDIA = " << soma / n << endl;

    return 0;
}