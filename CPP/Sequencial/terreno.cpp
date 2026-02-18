#include <iostream>
#include <iomanip>
using namespace std;

int main(){

    double largura, comprimento, preco;

    cout << "Digite a largura do terreno: ";
    cin >> largura;
    cout << "Digite o comprimento do terreno: ";
    cin >> comprimento;
    cout << "Digite o valor do metro quadrado: ";
    cin >> preco;

    double area = largura*comprimento;

    cout << fixed << setprecision(2) << "Area do terreno = " << area << endl;
    cout << "Preco do terreno = " << area * preco << endl;

    return 0;
}