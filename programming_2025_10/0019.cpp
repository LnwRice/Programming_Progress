#include <iostream>
#include <cmath>
using namespace std;

int u[11], arr[2][11], m = 2000000000, s = 1, b = 0, n;

void run(int index) {
    if(index == n) {
        s = 1;
        b = 0;
        for(int i = 0; i < n; i++) {
            if(u[i] == 1) {
                s *= arr[0][i];
                b += arr[1][i];
            }
        }
        if(b != 0 && m > abs(s-b)) m = abs(s-b);
        return;
    }
    for(int i = 0; i < 2; i++) {
        u[index] = i;
        run(index + 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[0][i] >> arr[1][i];
    }

    run(0);

    cout << m;

    return 0;
}