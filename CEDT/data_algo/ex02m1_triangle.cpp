#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int i, j, k, n;

    cin >> n;

    tmp.resize(n + 1, vector<int> (n + 1));
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            cin >> tmp[i][j];
        }
    }

    for(i = 2; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            tmp[i][j] += max(tmp[i-1][j], tmp[i-1][j-1]);
        }
    }

    int M = -1;
    for(i = 1; i <= n; i++) {
        if(tmp[n][i] > M) M = tmp[n][i];
    }

    cout << M;

    return 0;
}
// tmp[i][j] = ดีสุดของคำตอบก่อนหน้า ก็คือ max(tmp[i-1][j], tmp[i-1][j-1]) + tmp[i][j]