#include <iostream>
#include <iomanip>
#include <math.h>

using namespace std;

int main(){

    double base, altura;

    cout << "Base do retangulo: ";
    cin >> base;
    cout << "Altura do retangulo: ";
    cin >> altura;

    cout << fixed << setprecision(4) << "AREA = " << base * altura << endl;
    cout << "PERIMETRO = " << 2 * (base + altura) << endl;
    
    double diagonal =  pow( base, 2) +  pow( altura, 2 );

    cout << "DIAGONAL = " << sqrt(diagonal) << endl;

    return 0;
}