#include <iostream>
#include <iomanip>
#include <climits>
#include <string>
#include <cmath>

using namespace std;

int main(){

    int n, linha, coluna;
    double somaPosi = 0;

    cout << "Qual a ordem da matriz? ";
    cin >> n;

    double mat[n][n];

    for (int i = 0; i < n; i++)  {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> mat[i][j];
            if (mat[i][j] > 0) {
                somaPosi += mat[i][j];
            }
        }
    }

    cout << fixed << setprecision(1) << "\nSOMA DOS POSITIVOS: " << somaPosi << endl;

    cout << "\nEscolha uma linha: ";
    cin >> linha;

    cout << "LINHA ESCOLHIDA: ";
    for (int i = 0; i < n; i++) {
        cout << mat[linha][i] << "  ";
    }

    cout << "\n\nEscolha uma coluna: ";
    cin >> coluna;

    cout << "COLUNA ESCOLHIDA: ";
    for (int i = 0; i < n; i++) {
        cout << mat[i][coluna] << "  ";
    }

    cout << "\n\nDIAGONAL PRINCIPAL: ";
    for (int i = 0; i < n; i++) {
        cout << mat[i][i] << "  ";
    }

    cout << "\n\nMATRIZ ALTERADA:" << endl;
    for (int i = 0; i < n; i++)  {
        for (int j = 0; j < n; j++) {
            if(mat[i][j] < 0) {
                mat[i][j] = pow(mat[i][j], 2.0);
            }
            cout << mat[i][j] << "  ";
        }
        cout << endl;
    }

    return 0;
}