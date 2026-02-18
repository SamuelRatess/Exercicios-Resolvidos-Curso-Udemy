#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int cod, alc = 0, gas = 0, die = 0;

    cout << "Informe um codigo (1, 2, 3) ou 4 para parar: ";
    cin >> cod;

    while (cod != 4) 
    {
        switch (cod)
        {
        case 1:
            alc++;
            break;
        case 2:
            gas++;
            break;
        case 3:
            die++;
            break;
        default:
            break;
        }
        cout << "Informe um codigo (1, 2, 3) ou 4 para parar: ";
        cin >> cod;
    }

    cout << "MUITO OBRIGADO!" << endl;
    cout << "Alcool: " << alc << endl;
    cout << "Gasolina: " << gas << endl;
    cout << "Diesel: " << die << endl;

    return 0;
}