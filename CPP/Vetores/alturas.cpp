#include <iostream>
#include <iomanip>
#include <climits>
#include <string>

using namespace std;

int main(){

    int n;

    cout << "Quantas pessoas serao digitadas? ";
    cin >> n;

    int idade[n];
    string nome[n];
    double altura[n];

    for (int i = 0; i < n; i++) {
        cout << "Dados da " << i + 1 << " a pessoa:" << endl;
        cout << "Nome: ";
        cin.ignore(INT_MAX, '\n');
        getline(cin , nome[i]);
        cout << "Idade: ";
        cin >> idade[i];
        cout << "Altura: ";
        cin >> altura[i];
    }

    double media = 0;
    int menos = 0;

    for (int i = 0; i < n; i++) {
        media += altura[i];
        if(idade[i] < 16){
            menos++;
        }
    }

    double perc = (double) menos / n;

    cout << fixed << setprecision(2) << "Altura média: " << media / n << endl;
    cout << fixed << setprecision(1) << "Pessoas com menos de 16 anos: " <<  perc * 100 << "%" << endl;
    for (int i = 0; i < n; i++) {
        if(idade[i] < 16){
            cout << nome[i] << endl;
        }
    }

    return 0;
}