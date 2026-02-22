#include <iostream>
#include <queue>
#include <string>
using namespace std;

char arr[2001][2001];
int pass[2001][2001];
int n, m, ans = 0;
queue<pair<int, int>> q;

int in_map(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

void run(int sx, int sy) {
    int i, j, k;
    q.push({sx, sy});
    while(!q.empty()) {
        int x = q.front().first, y = q.front().second;
        arr[x][y] = '0';

        for(i = -1; i <= 1; i++) {
            for(j = -1; j <= 1; j++) {
                int nx = x + i, ny = y + j;
                if(!in_map(nx, ny)) continue;
                if(i == 0 && j == 0) continue;
                if(arr[nx][ny] == '0') continue;
                if(pass[nx][ny] == 1) continue;
                q.push({nx, ny});
                pass[nx][ny] = 1;
            }
        }

        q.pop();
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    string str;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        cin >> str;
        for(j = 0; j < m; j++) {
            arr[i][j] = str[j];
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(arr[i][j] == '0') continue;
            ans++;
            run(i, j);
        }
    }

    cout << ans;

    return 0;
}