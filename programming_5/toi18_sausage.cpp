#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

vector<int> arr;
vector<vector<int>> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;
    cin >> n;
    tmp.assign(n+2, vector<int> (n+2, 0));
    arr.resize(n+1);
    for(i = 1; i <= n; i++) {
        cin >> arr[i];
        tmp[i][i] = arr[i];
    }

    for(i = n - 1; i > 0; i--) {
        for(j = i + 1; j <= n; j++) {
            tmp[i][j] = max(arr[i] + tmp[i+1][j], arr[j] + tmp[i][j-1]) + abs(arr[i] - arr[j]);
        }
    }

    for(i = 2; i <= n; i++) {
        for(j = 1; j < i; j++) {
            tmp[1][i] = max(tmp[1][i], tmp[1][j] + tmp[j+1][i]);
        }
    }
    cout << tmp[1][n];

    return 0;
}