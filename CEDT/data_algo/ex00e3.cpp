#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

vector<int> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, x;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> x;
        arr.push_back(x);
    }
    sort(arr.begin(), arr.end());

    for(i = 1; i <= n; i++) {
        if(arr[i-1] != i) {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";

    return 0;
}