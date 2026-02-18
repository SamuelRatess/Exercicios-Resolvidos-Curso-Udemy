#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int n, mult = 1;

    cout << "Digite o valor de N: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        mult = mult * i;
    }

    cout << "FOTORIAL = " << mult;
    
    return 0;
}