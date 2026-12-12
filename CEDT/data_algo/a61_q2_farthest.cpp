#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

vector<vector<int>> path;
vector<bool> used;
vector<long long> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;
    path.resize(n, vector<int> (n));
    used.assign(n, 0);
    tmp.assign(n, -1);

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> path[i][j];
        }
    }

    tmp[0] = 0;
    used[0] = 1;
    for(i = 1; i < n; i++) {
        if(path[0][i] == -1) continue;
        if(tmp[i] == -1 || tmp[i] > path[0][i]) {
            tmp[i] = path[0][i];
        }
    }

    while(1) {
        int cur = -1;
        long long min_dist = 1000122003004005006;
        for(i = 0; i < n; i++) {
            if(used[i] || tmp[i] == -1) continue;
            if(tmp[i] < min_dist) {
                min_dist = tmp[i];
                cur = i;
            }
        }

        if(cur == -1) break;
        used[cur] = 1;

        for(i = 0; i < n; i++) {
            // cout << cur << " " << i << ", " << path[cur][i] << '\n';
            if(path[cur][i] == -1) continue;
            if(tmp[i] == -1 || tmp[i] > tmp[cur] + path[cur][i]) {
                tmp[i] = tmp[cur] + path[cur][i];
                // cout << tmp[i] << "\n";
            }
        }
    }

    long long M = -1, c = 0;

    for(i = 0; i < n; i++) {
        // cout << tmp[i] << ' ';
        if(M < tmp[i]) M = tmp[i];
        if(tmp[i] == -1) {
            c = 1;
            break;
        }
    }

    if(c) {
        cout << "-1";
        return 0;
    }

    cout << M;

    return 0;
}