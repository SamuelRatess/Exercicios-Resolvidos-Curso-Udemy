#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double preco, dinheiro;
    int qtd;

    cout << "Preço unitário do produto: ";
    cin >> preco;
    cout << "Quantidade comprada: ";
    cin >> qtd;
    cout << "Dinheiro recebido: ";
    cin >> dinheiro;

    double pagar = preco * qtd;

    if(pagar > dinheiro) {
        cout << fixed << setprecision(2) << "DINHEIRO INSUFICIENTE. FALTAM " << pagar - dinheiro << " REAIS" << endl;
    } else {
        cout << fixed << setprecision(2) << "TROCO = " << dinheiro - pagar;
    }

    return 0;
}