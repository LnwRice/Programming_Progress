#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;
vector<int> t, h;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;

    t.resize(n); h.resize(n);
    for(i = 0; i < n; i++) {
        cin >> t[i];
    }
    for(i = 0; i < n; i++) cin >> h[i];

    sort(t.begin(), t.end());
    sort(h.begin(), h.end());

    for(i = 0, j = n - 1; i < n; i++, j--) {
        t[i] += h[j];

        //cout << t[i] << " ";
    }
    sort(t.begin(), t.end());

    long long sum = 0;
    for(i = 1; i < n; i++) {
        sum += abs(t[i] - t[i-1]);
    }

    cout << sum;

    return 0;
}