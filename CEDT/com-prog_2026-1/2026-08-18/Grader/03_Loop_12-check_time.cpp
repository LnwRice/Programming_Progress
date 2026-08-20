#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double a, l, u, x;
    cin >> a;

    l = 0; u = a;
    while(1) {
        x = (l + u) / 2.0;

        double cur = pow(10, x);

        if(abs(a - cur) <= pow(10, -10) * max(a, cur)) {
            cout << x;
            return 0;
        }

        if(cur > a) {
            u = x;
        }
        if(cur < a) {
            l = x;
        }
    }

    return 0;
}
//13:09:00 - 13:14:00