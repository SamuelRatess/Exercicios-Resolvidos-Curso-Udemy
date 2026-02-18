#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int minutos;

    cout << "Digite a quantidade de minutos: ";
    cin >> minutos;

    double pagar;

    if (minutos <= 100) {
        pagar = 50.00;
    } else {
        pagar = ((minutos - 100) * 2.0) + 50;
    }
    
    cout << fixed << setprecision(2) << "Valor a pagar: R$ " << pagar << endl;

    return 0;
}