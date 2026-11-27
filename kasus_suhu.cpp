#include<iostream>
using namespace std;

int main() {
    int T;
    //membaca input langsung tanpa promt teks
    cin >> T;

    //Evaluasi Kondisi batas(Boundary Check:T>30)
    if(T > 30) {
        cout<<"PERINGATAN PANAS"<<endl;
    } else {
        cout<<"SUHU AMAN"<<endl;
    }
    return 0;
}
