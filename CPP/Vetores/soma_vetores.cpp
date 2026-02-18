#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int n;

    cout << "Quantos valores vai ter cada vetor? ";
    cin >> n;

    int vetA[n], vetB[n];

    cout << "Digite os valores do vetor A:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> vetA[i];
    }

    cout << "Digite os valores do vetor B:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> vetB[i];
    }
    
    cout << "VETOR RESULTANTE:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << vetA[i] + vetB[i] << endl;
    }
    
    return 0;
}