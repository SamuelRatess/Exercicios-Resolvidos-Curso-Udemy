#include <iostream>
#include <iomanip>
#include <climits>
#include <string>

using namespace std;

int main(){

    int n;

    cout << "Quantas pessoas serao digitadas? ";
    cin >> n;

    double altura[n];
    char pessoa[n];
    
    for (int i = 0; i < n; i++) {
        cout << "Altura da " << i + 1 << "a pessoa: ";
        cin >> altura[i];
        cout << "Genero da " << 1 << " a pessoa: ";
        cin >> pessoa[i];
    }

    double maior = altura[0];
    double menor = altura[0];

    for (int i = 0; i < n; i++) {
        if (maior < altura[i]) {
            maior = altura[i];
        }
        if (menor > altura[i]) {
            menor = altura[i];
        }
    }

    double soma = 0;
    int h = 0, m = 0;

    for (int i = 0; i < n; i++) {
        if ((pessoa[i] == 'f') || (pessoa[i] == 'F')) {
            soma += altura[i];
            m++;
        } else {
            h++;
        }
    }

    cout << fixed << setprecision(2) << "Menor altura = " << menor << endl;
    cout << "Maior altura = " << maior << endl;
    cout << "Media das alturas das mulheres = " << soma / m << endl;
    cout << "Numero de homens = " << h << endl;
    
    return 0;
}