#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int n, m;
int tree[200012], q[200012];
int tmp[200012], tmp2[200012];
vector<int> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> tree[i];
    }
    for(i = 0; i < m; i++) {
        cin >> q[i];
    }

    for(i = 0; i < n; i++) {
        auto it = lower_bound(arr.begin(), arr.end(), tree[i]);
        if(it == arr.end()) {
            arr.push_back(tree[i]);
        }
        else {
            *it = tree[i];
        }
        //tmp[i] = arr.size();
        tmp[i] = upper_bound(arr.begin(), arr.end(), tree[i]) - arr.begin();
    }
    //cout << arr.size();

    arr.resize(0);
    for(i = n-1; i >= 0; i--) {
        auto it = lower_bound(arr.begin(), arr.end(), tree[i]);
        if(it == arr.end()) {
            arr.push_back(tree[i]);
        }
        else {
            *it = tree[i];
        }
        tmp2[i] = upper_bound(arr.begin(), arr.end(), tree[i]) - arr.begin();
    }
    //cout << arr.size();

    for(i = 0; i < m; i++) {
        cout << min(tmp[q[i]], tmp2[q[i]]) - 1 << "\n";
    }

    return 0;
}