#include <iostream>
using namespace std;

int main() {
    int n;
    long long faktorial = 1;
    cin >> n;

    if (n == 0) {
        cout << "0! = 1";
        return 0;
    }

    cout << n << "! = ";
    for (int i = n; i >= 1; i--) {
        faktorial *= i;
        cout << i;
        if (i > 1) {
            cout << " x ";
        }
    }
    cout << " = " << faktorial;
    return 0;
}
