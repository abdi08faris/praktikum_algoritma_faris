#include <iostream>
using namespace std;

int main() {
    int T;
    cout << "Masukkan tinggi piramida (1-9): ";
    cin >> T;

    for (int i = 1; i <= T; i++) {
        for (int s = 1; s <= T - i; s++) cout << " ";
        for (int j = 1; j <= i; j++) cout << j;
        for (int j = i - 1; j >= 1; j--) cout << j;
        cout << endl;
    }
    return 0;
}
