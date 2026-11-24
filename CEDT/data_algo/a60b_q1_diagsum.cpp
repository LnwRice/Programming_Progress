#include <iostream>
#include <vector>
using namespace std;

int sum, M = -2000124124, n;
vector<vector<int>> arr;

int in_map(int x, int y) {
    if(x >= 0 && x < n && y >= 0 && y < n) return 1;
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;

    arr.resize(n, vector<int> (n));
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = n - 1; i >= 0; i--) {
        sum = 0;
        for(j = 0, k = i; in_map(j, k); j++, k++) {
            // cout << j << " " << k << "\n";
            if(sum < 0) sum = 0;
            sum += arr[j][k];
            if(M < sum) M = sum;
        }
    }

    for(i = 1; i < n; i++) {
        sum = 0;
        for(j = i, k = 0; in_map(j, k); j++, k++) {
            // cout << j << " " << k << "\n";
            if(sum < 0) sum = 0;
            sum += arr[j][k];
            if(M < sum) M = sum;
        }
    }

    cout << M;

    return 0;
}
// เทสเคส 1: n = 5