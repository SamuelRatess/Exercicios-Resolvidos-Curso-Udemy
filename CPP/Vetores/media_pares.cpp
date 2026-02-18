#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int n;

    cout << "Quantos elementos vai ter o vetor? ";
    cin >> n;

    int vet[n];

    for (int i = 0; i < n; i++) {
        cout << "Digite um numero: ";
        cin >> vet[i];
    }

    double soma = 0;
    int d = 0;

    for (int i = 0; i < n; i++) {
        if (!(vet[i] % 2)) {
            soma += vet[i];
            d++;
        }
    }

    if (!d) {
        cout << "NENHUM NUMERO PAR" << endl;
    } else {
        cout << fixed << setprecision(1) << "MEDIA DOS PARES = " << soma / d << endl;
    }
    
    return 0;
}