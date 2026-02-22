#include <iostream>
using namespace std;

int q[28], w[28], s[28];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    q[0] = 1; w[0] = 1;
    for(i = 1; i < 25; i++) {
        q[i] = q[i-1];
        w[i] = w[i-1] + s[i-1] + q[i-1];
        s[i] = w[i-1];
    }

    while(1) {
        cin >> n;
        if(n == -1) {
            return 0;
        }
        cout << w[n] << " " << w[n] + s[n] + 1 << "\n";
    }

    return 0;
}