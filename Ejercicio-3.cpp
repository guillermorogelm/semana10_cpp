#include <iostream>
#include <vector>
using namespace std;

int main() {
    int cantidad;

    cout << "Cuantos numeros va a ingresar: ";
    cin >> cantidad;

    vector<int> nums(cantidad);
    for (int i = 0; i < cantidad; i++) {
        cout << "Ingrese numero " << i + 1 << ": ";
        cin >> nums[i];
    }

    cout << "Parejas:" << endl;
    for (int i = 0; i < cantidad; i++) {
        for (int j = 0; j < cantidad; j++) {
            if (i != j) {
                cout << "(" << nums[i] << ", " << nums[j] << ")" << endl;
            }
        }
    }

    return 0;
}
