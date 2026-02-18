#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double salario, aumento, novoSalario;
    int porcentagem;

    cout << "Digite o salario da pessoa: ";
    cin >> salario;

    if(salario <= 1000) {
        porcentagem = 20;
        novoSalario = salario * 1.2;
    } else if(salario <= 3000) {
        porcentagem = 15;
        novoSalario = salario * 1.15;
    } else if(salario <= 8000) {
        porcentagem = 10;
        novoSalario = salario * 1.1;
    } else {
        porcentagem = 5;
        novoSalario = salario * 1.05;
    }
    
    aumento = novoSalario - salario;

    cout << fixed << setprecision(2) << "Novo Salario = R$ " << novoSalario << endl;
    cout << "Aumento = R$ " << aumento << endl;
    cout << "Porcetagem = " << porcentagem << "%" << endl;

    return 0;
}