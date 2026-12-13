#include <iostream>
using namespace std;

int main() {
    int m;
    cout << "Masukkan batas M (>= 2): ";
    cin >> m;

    int jumlah = 0;
    cout << "Deret Prima: ";
    for (int i = 2; i <= m; i++) {
        bool prima = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                prima = false;
                break;
            }
        }
        if (prima) {
            cout << i << " ";
            jumlah += i;
        }
    }
    cout << endl << "Jumlah Deret Prima: " << jumlah << endl;
    return 0;
}
