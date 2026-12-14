#include <iostream>
using namespace std;
int main() {
  int N;
    do{
        cout<<"masukan ukuran bingkai N (ketik 0 untuk keluar):";
        cin>> N;

        if (N < 0){
            cout<< "ukuran tidak boleh negatif!"<< endl;
        }else if (N > 0) {
            for (int i = 1; i <= N;i++){
            for (int j = 1; j <= N;j++){
                if(i == 1 || i == N || j == 1 || j == N){
                    cout << "*";
                } else {
                    cout << "  ";
                }
            }
                cout << endl;
        }    
        }
    } while (N != 0);
    cout << "Program selesai. terima kasih!" << endl;
    return 0;
}
