#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int num;
    
    cout << "Digite um numero inteiro: ";
    cin >> num;

    while (num != 0)
    {
        if (num % 2 != 0)
        {
            num++;
        }
        
        int soma = 0;
        soma = num * 5 + 20;
        cout << "SOMA = " << soma << endl;
        cout << "Digite um numero inteiro: ";
        cin >> num;
    }
    
    return 0;
}