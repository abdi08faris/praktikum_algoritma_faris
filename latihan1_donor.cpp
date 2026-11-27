#include<iostream>
using namespace std;

int main(){
    int usia;
    int berat;

    cin>>usia , cin>>berat;

    if(usia>=17 & berat>=45){
        cout<<"layak donor"<<endl;
    }else{
        cout<<"tidak layak donor"<<endl;
    }
    return 0;
}
