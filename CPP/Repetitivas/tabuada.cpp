#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int num;

    cout << "Deseja a tabuada para qual valor? ";
    cin >> num;

    for (int i = 1; i <= 10; i++)
    {
        cout << num << " x " << i << " = " << num * i << endl;
    }
    
    return 0;
}