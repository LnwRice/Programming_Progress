#include <iostream>
#include <vector>
using namespace std;

#define MAX 1000124124

// vector<vector<int>> edge;
vector<vector<int>> ans;

int get_int() {
    char c = getchar();
    int x = 0;
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1);
        x += c - '0';
        c = getchar();
    }

    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, e, m;

    // cin >> n >> e >> m;
    n = get_int();
    e = get_int();
    m = get_int();

    // edge.resize(n + 1);
    ans.resize(n + 1, vector<int> (n + 1, MAX));
    int a, b;
    for(i = 0; i < e; i++) {
        a = get_int();
        b = get_int();
        a++;
        b++;
        // edge[a].push_back(b);
        // edge[b].push_back(a);
        ans[a][b] = 1;
        ans[b][a] = 1;
    }
    for(i = 1; i <= n; i++) ans[i][i] = 0;

    for(k = 1; k <= n; k++) {
        for(i = 1; i <= n; i++) {
            if(k == i) continue;
            if(ans[i][k] == MAX) continue;
            for(j = 1; j <= n; j++) {
                if(i == j || j == k) continue;
                if(ans[i][j] > ans[i][k] + ans[k][j]) ans[i][j] = ans[i][k] + ans[k][j];
            }
        }
    }

    int Max = 0, c;
    for(i = 1; i <= n; i++) {
        c = 0;
        for(j = 1; j <= n; j++) {
            // cout << ans[i][j] << " ";
            // if(i == j) continue;
            if(ans[i][j] <= m) {
                c++;
            }
        }
        // cout << "\n";
        if(Max < c) Max = c;
    }

    cout << Max;

    return 0;
}