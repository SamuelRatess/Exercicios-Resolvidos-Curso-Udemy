#include <iostream>
#include <iomanip>
#include <climits>
#include <string>

using namespace std;

int main(){

    int n;

    cout << "Serao digitados dados de quantos produtos? ";
    cin >> n;

    string nome[n];
    double compra[n], venda[n];
    double totalCompra = 0, totalVenda = 0;

    for (int i = 0; i < n; i++) {
        cout << "Produto " << i + 1 << ":" << endl;
        cout << "Nome: ";
        cin.ignore(INT_MAX, '\n');
        getline(cin, nome[i]);
        cout << "Preco de compra: ";
        cin >> compra[i];
        cout << "Preco de venda: ";
        cin >> venda[i];
        totalCompra += compra[i];
        totalVenda += venda[i];
    }

    double lucro[n];
    int abaixo = 0, medio = 0, alto = 0;

    for (int i = 0; i < n; i++) {
        lucro[i] = (venda[i] - compra[i]) / compra[i];
    }

    for (int i = 0; i < n; i++) {
        if (lucro[i] < 0.10) {
            abaixo++;
        } else if (lucro[i] < 0.20) {
            medio++;
        } else {
            alto++;
        }
    }

    cout << "\nRELATORIO:" << endl;
    cout << "Lucro abaixo de 10%: " << abaixo << endl;
    cout << "Lucro entre 10% e 20%: " << medio << endl;
    cout << "Lucro acima de 20%: " << alto << endl;
    cout << fixed << setprecision(2) << "Valor total de compra: " << totalCompra << endl;
    cout << "Valor total de venda: " << totalVenda << endl;
    cout << "Lucro total: " << totalVenda - totalCompra << endl;
    
    return 0;
}