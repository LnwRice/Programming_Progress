#include <iostream>
using namespace std;

int c[4] = {10, 5, 2, 1};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;
    cin >> n;

    for(i = 0; i < 4; i++) {
        cout << c[i] << " = " << n / c[i] << "\n";
        n = n % c[i];
    }

    return 0;
}