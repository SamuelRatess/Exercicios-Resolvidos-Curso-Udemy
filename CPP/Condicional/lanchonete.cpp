#include <iostream>
#include <iomanip>
using namespace std;

int main(){

    int codigo, qtd;

    cout << "Codigo do produto comprado: ";
    cin >> codigo;
    cout << "Quantidade comprada: ";
    cin >> qtd;

    double preco;

    switch (codigo)
    {
    case 1:
        preco = 5.0;
        break;
    case 2:
        preco = 3.5;
        break;
    case 3:
        preco = 4.8;
        break;
    case 4:
        preco = 8.9;
        break;
    case 5:
        preco = 7.32;
        break;
    default:
        cout << "codigo invalido!" << endl;
        break;
    }

    cout << fixed << setprecision(2) << "Valor a pagar: R$ " << qtd * preco << endl; 

    return 0;
}