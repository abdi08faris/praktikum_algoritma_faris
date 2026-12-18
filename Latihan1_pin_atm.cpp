#include <iostream>
using namespace std;

int main() {
    const int PIN_BENAR = 240819;
    const int MAKS = 3;
    int percobaan = 0, pin;

    do {
        cout << "Masukkan 6 digit PIN: ";
        cin >> pin;
        percobaan++;

        if (pin == PIN_BENAR) {
            cout << "PIN Benar! Selamat datang di layanan ATM." << endl;
            break;
        } else if (percobaan < MAKS) {
            cout << "PIN Salah! Sisa percobaan: " << (MAKS - percobaan) << " kali." << endl;
        } else {
            cout << "AKSES DITOLAK! Kartu Anda terblokir sementara." << endl;
        }
    } while (percobaan < MAKS);

    return 0;
}
