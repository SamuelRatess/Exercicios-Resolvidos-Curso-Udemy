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

    double mat[row][col];
    double vet[row];

    for (int i = 0; i < row; i++) {
        cout << "Digite os elementos da " << i + 1 << "a. linha:" << endl;
        vet[i] = 0;
        for (int j = 0; j < col; j++) {
            cin >> mat[i][j];
            vet[i] += mat[i][j]; 
        }
    }

    cout << "VETOR GERADO:" << endl;
    
    for (int i = 0; i < row; i++) {
        cout << fixed << setprecision(1) << vet[i] << endl;
    }

    return 0;
}