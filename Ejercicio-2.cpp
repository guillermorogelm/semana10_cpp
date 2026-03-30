#include <iostream>
using namespace std;

int main() {
    int cantidad;

    cout << "Cuantos numeros vas a ingresar: ";
    cin >> cantidad;

    if (cantidad <= 0) {
        cout << "La cantidad debe ser mayor que 0." << endl;
        return 0;
    }

    int num, mayor, menor;

    cout << "Ingresa el numero 1: ";
    cin >> num;
    mayor = menor = num;

    for (int i = 2; i <= cantidad; i++) {
        cout << "Ingresa el numero " << i << ": ";
        cin >> num;
        if (num > mayor) mayor = num;
        if (num < menor) menor = num;
    }

    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;

    return 0;
}
