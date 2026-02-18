#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double a, b, c;

    cout << "Digite a medida A: ";
    cin >> a;
    cout << "Digite a medida B: ";
    cin >> b;
    cout << "Digite a medida C: ";
    cin >> c;

    double quad = a * a;
    double tria = b * a / 2.0;
    double trape = (a + b) * c / 2.0;

    cout << fixed << setprecision(4);
    cout << "AREA DO QUADRADO = " << quad << endl;
    cout << "AREA DO TRIANGULO = " << tria << endl;
    cout << "AREA DO TRAPEZIO = " << trape << endl;

    return 0;
}