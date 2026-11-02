#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, x;

    cin >> n >> m >> k;
    for(i = 0; i < n; i++) {
        cin >> x;
        arr.push_back(x);
    }
    sort(arr.begin(), arr.end());

    int q;
    for(i = 0; i < m; i++) {
        cin >> q;
        auto s = lower_bound(arr.begin(), arr.end(), q - k);
        auto e = upper_bound(arr.begin(), arr.end(), q + k);
        cout << e - s << " ";
    }

    return 0;
}