#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c, m, mid;

    cin >> n;
    m = n;
    if(m % 2 == 0) m -= 1;

    mid = ceil(n/2.0);

    for(i = 0; i < mid; i++) {
        for(j = 0; j < m; j++) {
            if(j == mid - i - 1 || j == mid + i - 1) {
                cout << "*";
                continue;
            }
            cout << "-";
        }
        cout << "\n";
    }

    for(i = (n - mid) - 1; i >= 0; i--) {
        for(j = m - 1; j >= 0; j--) {
            if(j == mid - i - 1 || j == mid + i - 1) {
                cout << "*";
                continue;
            }
            cout << "-";
        }
        cout << "\n";
    }

    return 0;
}