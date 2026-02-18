#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

const double pi = 3.14159265358979323846;

int main(){

    double raio;

    cout << "Digite o valor do raio do circulo: ";
    cin >> raio;

    double area = pow(raio, 2.0) * pi;

    cout << fixed << setprecision(3) << "AREA = " << area;

    return 0;
}