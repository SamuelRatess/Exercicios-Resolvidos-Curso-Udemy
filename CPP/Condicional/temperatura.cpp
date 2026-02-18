#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    char temp;
    double f, c;
    
    cout << "Voce vai digitar a temperatura em qual escala (C/F)? ";
    cin >> temp;

    if ((temp == 'f') || (temp == 'F')) {
        cout << "Digite a temperatura em Fahrenheit: ";
        cin >> f;
        c = (f - 32) * 5 / 9;
        cout << fixed << setprecision(2) << "Temperatura equivalente em Celsius: " << c;
    } else if ((temp == 'c') || (temp == 'C')) {
        cout << "Digite a temperatura em Celsius: ";
        cin >> c;
        f = (c * 9 / 5) + 32;
        cout << fixed << setprecision(2) << "Temperatura equivalente em Fahrenheit: " << f;
    } else {
        cout << "Escala digitada invalida!";
    }

    return 0;
}