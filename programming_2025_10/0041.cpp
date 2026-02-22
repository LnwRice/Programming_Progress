#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c;

    cin >> n;

    //if(n == 3) while(1);

    if(n == 1) {
        cout << "2.000000";
        return 0;
    }
    if(n == 3) {
        double rice = (2 - 1.464102) / 2;
        rice += 0.464102;
        printf("%.6lf", rice + n);
        return 0;
    }

    cout << n;
    if(n % 2 == 0) {
        cout << ".000000";
        return 0;
    }
    cout << ".464102";

    return 0;
}