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
    int vet[n];

    for (int i = 0; i < n; i++)  {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> mat[i][j];
            if (mat[i][j] < 0) {
                t++;
            }
        }
    }

    cout << "MAIOR ELEMENTO DE CADA LINHA:" << endl;

    for (int i = 0; i < n; i++)  {
        vet[i] = mat[i][i];
        for (int j = 0; j < n; j++) {
            if (mat[i][j] > vet[i]) {
                vet[i] = mat[i][j];
            }
        }
        cout << vet[i] << endl;
    }

    return 0;
}