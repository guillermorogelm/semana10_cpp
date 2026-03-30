#include <iostream>
using namespace std;

int main() {
    int numero, contador = 0;

    cout << "Digite un numero: ";
    cin >> numero;

    while (numero >= 2) {
        numero /= 2;
        contador++;
        cout << "Division " << contador << ": " << numero << endl;
    }

    cout << "Se realizo la division " << contador << " veces" << endl;

    return 0;
}
