#include <iostream>
using namespace std;

int main() {
    // Tanpa array: simpan maksimal 3 transaksi dengan variabel biasa.
    // Nilai 0 = belum terpakai (baris/kolom valid dimulai dari 1).
    int r1 = 0, c1 = 0, r2 = 0, c2 = 0, r3 = 0, c3 = 0;
    int jumlah = 0, pilihan;

    do {
        cout << "\n=== BIOSKOP MINI ===" << endl;
        cout << "1. Lihat Denah Kursi" << endl;
        cout << "2. Pesan 1 Kursi" << endl;
        cout << "0. Keluar Program" << endl;
        cout << "Pilihan: ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "\nDenah Kursi (O = kosong, X = terisi)" << endl;
            for (int b = 1; b <= 5; b++) {
                for (int k = 1; k <= 6; k++) {
                    bool terisi = (b == r1 && k == c1) ||
                                  (b == r2 && k == c2) ||
                                  (b == r3 && k == c3);
                    cout << (terisi ? "[X] " : "[0] ");
                }
                cout << endl;
            }
        } else if (pilihan == 2) {
            if (jumlah >= 3) {
                cout << "Kapasitas pemesanan penuh (maks 3 transaksi)." << endl;
            } else {
                int b, k;
                cout << "Nomor baris (1-5): ";
                cin >> b;
                cout << "Nomor kolom (1-6): ";
                cin >> k;

                if (b < 1 || b > 5 || k < 1 || k > 6) {
                    cout << "Input tidak valid! Baris 1-5, kolom 1-6." << endl;
                } else if ((b == r1 && k == c1) || (b == r2 && k == c2) || (b == r3 && k == c3)) {
                    cout << "Maaf, kursi sudah terisi [X]." << endl;
                } else {
                    if (jumlah == 0)      { r1 = b; c1 = k; }
                    else if (jumlah == 1) { r2 = b; c2 = k; }
                    else                  { r3 = b; c3 = k; }
                    jumlah++;
                    cout << "Kursi baris " << b << " kolom " << k << " berhasil dipesan." << endl;
                }
            }
        } else if (pilihan == 0) {
            cout << "Terima kasih. Program selesai." << endl;
        } else {
            cout << "Pilihan tidak tersedia." << endl;
        }
    } while (pilihan != 0);

    return 0;
}
