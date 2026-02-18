#include <iostream>
#include <iomanip>
using namespace std;

int main(){

    int n1, n2;

    cout << "Digite dois numeros inteiros:" << endl;
    cin >> n1;
    cin >> n2;

    if(n2 > n1) {
        int temp = n2;
        n2 = n1;
        n1 = temp;
    }

    if(n1 % n2 == 0){
        cout << "Sao multiplos!" << endl;
    } else {
        cout << "Nao sao multiplos!" << endl;
    }

    return 0;
}