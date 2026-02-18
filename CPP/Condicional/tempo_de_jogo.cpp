#include <iostream>
#include <iomanip>
using namespace std;

int main(){

    int ini, fin;

    cout << "Hora inicial: ";
    cin >> ini;
    cout << "Hora final: ";
    cin >> fin;

    if(ini >= fin) {
        fin = fin + 24;
    }

    cout << "O JOGO DUROU " << fin - ini << " HORA(S)";

    return 0;
}