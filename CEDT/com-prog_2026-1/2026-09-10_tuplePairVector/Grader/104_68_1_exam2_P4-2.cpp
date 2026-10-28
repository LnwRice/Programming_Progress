#include <iostream>
using namespace std;

int n, m, v[1024], c[1024];
unsigned long long tmp[1024];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> m >> n;

    tmp[0] = 1;
    for(i = 0; i < m; i++) {
        cin >> v[i] >> c[i];

        for(j = n; j >= 0; j--) {
            for(k = 1; k <= c[i]; k++) {
                if(j - k*v[i] < 0) break;
                tmp[j] += tmp[j - k*v[i]];
            }
        }
    }

    cout << tmp[n];

    return 0;
}