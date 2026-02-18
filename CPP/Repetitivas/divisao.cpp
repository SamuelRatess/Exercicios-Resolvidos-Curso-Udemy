#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int n;
    double num, den;

    cout << "Quantos casos voce vai digitar? ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Entre com o numerador: ";
        cin >> num;
        cout << "Entre com o denominador: ";
        cin >> den;

        if (den == 0)
        {
            cout << "DIVISAO IMPOSSIVEL" << endl;
        } else {
            cout << fixed << setprecision(2) << "DIVISAO = " << num / den << endl;
        }   
    }
    
    return 0;
}