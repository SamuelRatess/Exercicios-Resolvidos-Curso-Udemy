#include <iostream>
using namespace std;

int main(){

    int duracao;

    cout << "Digite a duracao em segundos: ";
    cin >> duracao;

    int horas = duracao / 3600;
    int resto = duracao % 3600;
    int minutos = resto / 60;
    int segundos = resto % 60;

    cout << horas << ":" << minutos << ":" << segundos;

    return 0;
}