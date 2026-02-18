#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main(){

    string nome;
    double valor;
    int horas;

    cout << "Nome: ";
    getline(cin, nome);
    cout << "Valor por hora: ";
    cin >> valor;
    cout << "Horas trabalhadas: ";
    cin >> horas;

    cout << fixed << setprecision(2) << "O pagamento para " << nome << " deve ser " << horas * valor << endl;

    return 0;
}