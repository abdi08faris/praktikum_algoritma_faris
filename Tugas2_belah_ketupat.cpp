#include <iostream>
using namespace std;

int main() {
    int N;
    do {
        cout << "Masukkan bilangan ganjil positif N (N >= 3): ";
        cin >> N;
        if (N < 3 || N % 2 == 0)
            cout << "Input tidak valid! Harus ganjil dan >= 3." << endl;
    } while (N < 3 || N % 2 == 0);

    int tengah = (N + 1) / 2;
    for (int i = 1; i <= N; i++) {
        int k = (i <= tengah) ? i : N - i + 1;
        for (int s = 1; s <= tengah - k; s++) cout << " ";
        for (int j = 1; j <= 2 * k - 1; j++) cout << "*";
        cout << endl;
    }
    return 0;
}
