#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int x, y, soma = 0;

    cout << "Digite dois numeros:" << endl;
    cin >> x;
    cin >> y;

    if (x > y)
    {
        int temp = y;
        y = x;
        x = temp;
    }

    for (int i = x + 1; i < y; i++)
    {
        if(i % 2 != 0){
            soma = soma + i;
        }
    }

    cout << "SOMA DOS IMPARES = " << soma;  
    
    return 0;
}