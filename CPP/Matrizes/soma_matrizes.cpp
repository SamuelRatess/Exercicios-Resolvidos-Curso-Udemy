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

    int matA[row][col];
    int matB[row][col];

    cout << "Digite os valores da matriz A: " << endl;    
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matA[i][j];
        }
    }
    
    cout << "Digite os valores da matriz B: " << endl;    
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matB[i][j];
        }
    }

    cout << "MATRIZ SOMA:" << endl;
    
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << matA[i][j] + matB[i][j] << "  "; 
        }
        cout << endl;
    }

    return 0;
}