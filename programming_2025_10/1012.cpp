#include <iostream>
#include <cmath>
using namespace std;

double tmp[5] = {1.0, 0.75, 0.5, 0.25, 0.125};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c;
    double sum = 0;

    cin >> n;
    for(i = 0; i < n; i++) {
        for(j = 0; j < 5; j++) {
            cin >> c;
            sum += c * tmp[j];
        }
    }

    if(sum == int(sum)) {
        cout << int(sum);
        return 0;
    }

    int ans = int(sum + 1);
    cout << ans;

    return 0;
}