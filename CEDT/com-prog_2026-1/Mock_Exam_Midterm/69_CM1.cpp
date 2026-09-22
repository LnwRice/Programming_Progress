#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double a, b, c, x;
    int n;

    cin >> a >> b >> c >> n;

    while(!(a > b)) {
        if(b > c) {
            a = exp(b/a) + (a / b);
            b = b + (c / b);
        }
        else if(a > c) {
            b = b * sin(b);
            c = c - log(a);
        }
        else {
            c = c - b/a;
            a = 1/cos(b) + a/b;
        }
        //cout << a << " " << b << "\n";
    }

    if(a > b) {
        a = abs(a);
        if(a < 1) {
            a = 1 / a;
        }

        double l = 0, r = a;
        while(1) {
            x = (l + r) / 2.0;

            if(pow(x, n) < a) {
                l = x;
            }
            else {
                r = x;
            }

            if(r - l < pow(10, -5)) {
                break;
            }
        }

        printf("a: %.5lf\nb: %.5lf\nc: %.5lf\nx: %.5lf", a, b, c, x);
    }

    return 0;
}