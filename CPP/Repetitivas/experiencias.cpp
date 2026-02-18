#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    char animal;
    int n, cob, coelho = 0, rato = 0, sapo = 0;

    cout << "Quantos casos de teste serao digitados? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Quantidade de cobaias: ";
        cin >> cob;
        cout << "Tipo de cobaia: ";
        cin >> animal;
        if ((animal == 'c') || (animal == 'C')) {
            coelho += cob;
        } else if ((animal == 's') || (animal == 'S')) {
            sapo += cob;
        } else if ((animal == 'r') || (animal == 'R')) {
            rato += cob;
        }
    }

    int total = sapo + coelho + rato;

    cout << "RELATORIO FINAL:" << endl;
    cout << "Total: " << total << " cobaias" << endl;
    cout << "Total de coelhos: " << coelho << endl;
    cout << "Total de ratos: " << rato << endl;
    cout << "Total de sapos: " << sapo << endl;

    double percCoelho = (double) coelho / total;
    double percSapo = (double) sapo / total;
    double percRato = (double) rato / total;

    cout << fixed << setprecision(2);
    cout << "Percentual de coelhos: " << percCoelho  * 100 << endl;
    cout << "Percentual de ratos: " << percRato * 100 << endl;
    cout << "Percentual de sapos: " << percSapo * 100 << endl;

    return 0;
}