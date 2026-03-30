#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Ingrese un numero: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << i << " -> " << i * i << endl;
    }

    return 0;
}
