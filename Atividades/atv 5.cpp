#include <iostream>
#include <algorithm> // para std::sort
using namespace std;

int main() {
//quantidade de números que serão usados
    float n1, n2, n3, n4;
// colocar em ordem crescente, ex: 1,2,3,4...
    cout << "Digite tres numeros em ordem crescente:\n";
    cin >> n1 >> n2 >> n3;
// Verifica se os números estão em ordem crescente
    if (!(n1 <= n2 && n2 <= n3)) {
        cout << "Os numeros nao estao em ordem crescente. Execute o programa novamente." << endl;
        return 1;
    }
//irá verificar o quarto número
    cout << "Digite o quarto numero (sem precisar estar em ordem): ";
    cin >> n4;
    float numeros[4] = {n1, n2, n3, n4};
//ordena em ordem decrescente
    sort(numeros, numeros + 4, greater<float>());
    cout << "Os numeros em ordem decrescente sao:\n";
    for (int i = 0; i < 4; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;

    return 0;
}
