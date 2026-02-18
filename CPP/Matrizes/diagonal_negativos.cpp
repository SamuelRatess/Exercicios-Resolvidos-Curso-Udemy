#include <iostream>
#include <iomanip>
#include <climits>
#include <string>

using namespace std;

int main(){

    int n, t = 0;

    cout << "Qual a ordem da matriz? ";
    cin >> n;

    int mat[n][n];

    for (int i = 0; i < n; i++)  {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> mat[i][j];
            if (mat[i][j] < 0) {
                t++;
            }
        }
    }

    cout << "DIAGONAL PRINCIPAL:" << endl;

    for (int i = 0; i < n; i++)  {
        cout << mat[i][i] << " ";
    }

    cout << "\nQUANTIDADE DE NEGATIVOS = " << t;

    return 0;
}