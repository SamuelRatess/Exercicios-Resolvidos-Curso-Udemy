#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int idade, d = 0;

    cout << "Digite as idades: " << endl;
    cin >> idade;

    if (idade < 0) {
        cout << "IMPOSSIVEL CALCULAR!" << endl;
        return 0;
    }
    
    int soma = 0;

    while(!(idade < 0)) {
        soma = soma + idade;
        d++;
        cin >> idade;
    }

    double media = (double) soma / d;

    cout << "MEDIA = " << media;

    return 0;
}