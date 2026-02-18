#include <iostream>
#include <iomanip>
#include <climits>
#include <string>

using namespace std;

int main(){

    int row, col;

    cout << "Qual a quantidade de linhas da matriz? ";
    cin >> row;
    cout << "Qual a quantidade de colunas da matriz? ";
    cin >> col;

    int mat[row][col];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> mat[i][j];
        }
    }

    cout << "VALORES NEGATIVOS:" << endl;

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (mat[i][j] < 0) {
                cout << mat[i][j] << endl;
            }
        }
    }

    return 0;
}