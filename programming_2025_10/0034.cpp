#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, A, B, C, a, b, c, d;

    cin >> A >> B >> C;

    for(i = 1; i <= 100; i++) {
        for(j = -100; j <= 100; j++) {
            if(j == 0) continue;
            a = i;
            b = j;

            if(A % a != 0 || C % b != 0) continue;

            c = A / a;
            d = C / b;
            if(B == a*d + b*c) {
                cout << a << " " << b << " " << c << " " << d;
                return 0;
            }
        }
    }

    cout << "No Solution";

    return 0;
}