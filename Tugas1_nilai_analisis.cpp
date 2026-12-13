#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Jumlah mahasiswa: ";
    cin >> n;

    double total = 0, nilai, tertinggi = 0;
    int lulus = 0;

    for (int i = 1; i <= n; i++) {
        cout << "Nilai mahasiswa ke-" << i << " (0-100): ";
        cin >> nilai;
        total += nilai;
        if (nilai > tertinggi) tertinggi = nilai;
        if (nilai >= 65) lulus++;
    }

    cout << "Rata-rata kelas : " << total / n << endl;
    cout << "Nilai tertinggi : " << tertinggi << endl;
    cout << "Jumlah lulus    : " << lulus << endl;
    return 0;
}
