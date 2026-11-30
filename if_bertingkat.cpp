#include <iostream>
using namespace std;
int main() {
   float nilai;
    cin>>nilai;
    if(nilai>=85){
        cout<<"A"<<endl;
    }
    else if(nilai>=75){
        cout<<"B"<<endl;
    }
    else if(nilai>=65){
        cout<<"C"<<endl;
    }
    else if(nilai>=55){
        cout<<"D"<<endl;
    }
    else{
        cout<<"E"<<endl;
    }
    return 0;
}
