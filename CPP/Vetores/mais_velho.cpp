#include <iostream>
#include <iomanip>
#include <climits>
#include <string>

using namespace std;

int main(){

    int n;

    cout << "Quantas pessoas voce vai digitar? ";
    cin >> n;

    int idade[n];
    string nome[n];

    for (int i = 0; i < n; i++) {
        cout << "Dados da " << i + 1 << " a pessoa:" << endl;
        cout << "Nome: ";
        cin.ignore(INT_MAX, '\n');
        getline(cin , nome[i]);
        cout << "Idade: ";
        cin >> idade[i];
    }

    string maiorNome = nome[0];
    int maior = idade[0];

    for (int i = 0; i < n; i++) {
        if (idade[i] > maior)
        {
            maior = idade[i];
            maiorNome = nome[i];
        }
    }

    cout << "PESSOA MAIS VELHA: " << maiorNome;

    return 0;
}