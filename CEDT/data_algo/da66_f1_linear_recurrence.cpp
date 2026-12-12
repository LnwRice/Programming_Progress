#include <iostream>
#include <vector>
using namespace std;

#define MOD 32717

vector<int> c, a;
int k, n, ans;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j;

    cin >> k >> n;

    c.resize(k + 1);
    a.resize(n + 1);
    for(i = 1; i <= k; i++) {
        cin >> c[i];
    }
    for(i = 0; i < k; i++) cin >> a[i];

    for(i = k; i <= n; i++) {
        for(j = 1; j <= k; j++) {
            a[i] += c[j] * a[i - j];
            a[i] %= MOD;
        }
    }

    cout << a[n];

    return 0;
}