#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int n, m;
vector<vector<int>> arr, used;
queue<pair<int, int>> q;

int dir[4][2] = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};

bool in_map(int x, int y) {
    if(x < 1 || x > n || y < 1 || y > m) return 0;
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;
    arr.resize(n + 2, vector<int> (m + 2));
    used.assign(n + 2, vector<int> (m + 2, 0));

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cin >> arr[i][j];
            if(arr[i][j] == 1) {
                q.push({i, j});
                used[i][j] = 1;
            }
        }
    }

    int x, y, c, done = 0;
    while(!q.empty()) {
        x = q.front().first;
        y = q.front().second;
        q.pop();

        for(i = 0; i < 4; i++) {
            int new_x = x + dir[i][0];
            int new_y = y + dir[i][1];

            if(!in_map(new_x, new_y)) continue;
            if(arr[new_x][new_y] == 3) continue;

            if(used[new_x][new_y] == 0) {
                q.push({new_x, new_y});
                used[new_x][new_y] = used[x][y] + 1;
                if(arr[new_x][new_y] == 2) {
                    done = 1;
                    c = used[new_x][new_y];
                    break;
                }
            }
        }

        if(done) break;
    }

    cout << c;

    return 0;
}