#include <iostream>
using namespace std;

int main() {
    char kategori;
    int jumlah;
    cin >> kategori >> jumlah;

    int harga = 0;

    switch (kategori) {
        case 'R' : harga = 35000;
        break;
        case 'V' : harga = 60000;
        break;
        case 'I' : harga = 85000;
        break;
        default:
        cout << "STUDIO TIDAK TERSEDIA";
    return 0;
    }
    int total = harga * jumlah;
    
    if(jumlah >= 5) {
        total -= 20000;
    }
    cout << total;
    return 0;
}
