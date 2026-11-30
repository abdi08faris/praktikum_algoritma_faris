#include <iostream>
using namespace std;
int main() {
    int kode, jam;
    cin>>kode>>jam;

    switch (kode){
        case 1:
        cout << 2000 * jam << endl;
        break;
        case 2:
        cout << 5000 * jam << endl;
        break;
        case 3:
        cout << 10000 * jam << endl;
        break;
        default:
    cout<< "KODE TIDAK VALID" <<endl;
    }
    return 0;
}
