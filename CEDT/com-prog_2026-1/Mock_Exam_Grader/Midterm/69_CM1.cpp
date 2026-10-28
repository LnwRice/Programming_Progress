#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    //ios::sync_with_stdio(false);
    //cin.tie(0);
    //cout.tie(0);

    double a, b, c;
    int n;

    cin >> a >> b >> c >> n;

    while(!(a > b)) {
        if(b > c) {
            // pow(exp(1), b / a) -> exp(b / a)
            a = exp(b / a) + (a / b);
            b = b + c/b;
        }
        else if(a > c) {
            b = b * sin(b);
            c = c - log(a);
        }
        else {
            c = c - b/a;
            a = 1.0/cos(b) + a/b;
        }
    }

    a = abs(a);
    if(a < 1) {
        a = 1.0 / a;
    }

    double l = 0, r = a, x;

    while(1) {
        x = (l+r) / 2.0;
        if(pow(x, n) < a) {
            l = x;
        }
        else {
            r = x;
        }

        if(r - l < 1e-5) {
            break;
        }
    }

    //printf("a: %.5lf\nb: %.5lf\nc: %.5lf\nx: %.5lf\n", a, b, c, x);
    cout << fixed << setprecision(5) << "a: " << a << "\nb: " << b << "\nc: " <<  c << "\nx: " << x << "\n";

    return 0;
}
// printf อาจจะปัดเศษไม่เหมือน setprecision?