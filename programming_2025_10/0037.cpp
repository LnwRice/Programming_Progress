#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, l, c, sum = 0, a;

    cin >> n >> m >> l >> k >> c;
    
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> a;
            sum += a;
        }
    }

    double ans = 1.0 * (c*l*k + sum) / c;
    int tmp = (c*l*k + sum) / c;

    
    if(ans != tmp) {
        cout << tmp + 1;
    }
    else cout << tmp;

    return 0;
}