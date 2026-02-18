#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double n1, n2, n3;

    cout << "Digite as tres distancias:" << endl;
    cin >> n1;
    cin >> n2;
    cin >> n3;

    double maior;

    if((n1 > n2) && (n1 > n3)){
        maior = n1;
    } else if (n2 > n3) {
        maior = n2;
    } else {
        maior = n3;
    }

    cout << fixed << setprecision(2) << "MAIOR DISTANCIA = " << maior;

    return 0;
}