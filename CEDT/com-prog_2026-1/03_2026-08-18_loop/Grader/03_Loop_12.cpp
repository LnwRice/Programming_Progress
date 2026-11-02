#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double l, u, a, x;
    
    cin >> a;

    l = 0; u = a;
    while(1) {
        x = (l + u) / 2.0;

        if(abs(a - pow(10, x)) <= pow(10, -10) * max(a, pow(10, x))) {
            cout << x;
            break;
        }

        if(pow(10, x) > a) {
            u = x;
        }
        if(pow(10, x) < a) {
            l = x;
        }
    }

    return 0;
}
//12:28:00 - 12:46:23