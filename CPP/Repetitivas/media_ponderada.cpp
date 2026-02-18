#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int n;
    double x, y, z, media;

    cout << "Quantos casos voce vai digitar? ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Digite tres numeros:" << endl;
        cin >> x;
        cin >> y;
        cin >> z;
        media = ((x * 2) + (y * 3) + (z * 5)) / 10.0;
        cout << fixed << setprecision(1) << "MEDIA = " << media << endl;
    }
    
    return 0;
}