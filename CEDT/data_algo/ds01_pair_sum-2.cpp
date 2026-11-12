#include <iostream>
#include <algorithm>
using namespace std;

int tmp[1000124];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, x, c;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> x;
        tmp[x] = 1;
    }

    for(i = 0; i < m; i++) {
        c = 0;
        cin >> x;
        for(j = max(0, x - 1000000); j < (x + 1) / 2; j++) {
            if(tmp[j] && tmp[x - j]) {
                c = 1;
                break;
            }
        }
        if(c) {
            cout << "YES\n";
        }
        else cout << "NO\n";
    }

    return 0;
}