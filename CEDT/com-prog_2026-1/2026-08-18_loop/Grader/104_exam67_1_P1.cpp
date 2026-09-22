#include <iostream>
using namespace std;
int main() {

    long long n, d;

    cin >> n;
    d = 2;

    if(n < 2) {
        cout << "No prime factors for numbers less than 2.";
    }
    else {
        while(n > 1) {
            if(d * d > n) {
                cout << n << " ";
                return 0;
            }
            else {
                while(n % d == 0) {
                    n /= d;
                    cout << d << " ";
                }
                d += 1;
            }
        }
    }

    return 0;
}