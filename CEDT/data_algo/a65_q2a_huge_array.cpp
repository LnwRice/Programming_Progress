#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<pair<int, int>> arr;
vector<int> sum;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, q, a, b;

    cin >> n >> q;
    for(i = 0; i < n; i++) {
        cin >> a >> b;
        arr.push_back({a, b});
    }

    sort(arr.begin(), arr.end());

    int len = arr.size();
    sum.resize(len);
    sum[0] = arr[0].second;
    for(i = 1; i < len; i++) {
        sum[i] = sum[i-1] + arr[i].second;
    }

    for(i = 0; i < q; i++) {
        cin >> a;
        cout << arr[lower_bound(sum.begin(), sum.end(), a) - sum.begin()].first << "\n";
    }

    return 0;
}