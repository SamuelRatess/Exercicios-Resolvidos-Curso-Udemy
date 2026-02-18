#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int distancia;
    double comb;

    cout << "Distancia percorrida: ";
    cin >> distancia;
    cout << "Combustível gasto: ";
    cin >> comb;

    cout << fixed << setprecision(3);
    cout << "Consumo medio = " << distancia / comb;

    return 0;
}