#include <iostream>
using namespace std;
int main() {
  char huruf;
  cin >> huruf;

  switch (huruf){
    case 'a':
    case 'i':
    case 'u':
    case 'e':
    case 'o':
    cout <<"VOKAL";
  break;
    default:
  cout<<"KONSONAN";
    }
  return 0;
}
