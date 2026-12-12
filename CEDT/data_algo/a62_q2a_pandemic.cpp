#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<vector<int>> arr, tmp;
queue<pair<int, int>> q;
int n, m, t;

int dir[4][2] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

bool in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= m) return 0;
    return 1;
}

void show_tmp() {
    cout << "\n-----\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, c = 0;

    cin >> n >> m >> t;

    arr.resize(n, vector<int> (m));
    tmp.assign(n, vector<int> (m, 0));
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
            if(arr[i][j] == 1) {
                q.push({i, j});
                c++;
                tmp[i][j] = 1;
            }
        }
    }

    while(!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        // cout << x << " " << y << '\n';

        if(tmp[x][y] > t) continue;

        for(i = 0; i < 4; i++) {
            int next_x = x + dir[i][0];
            int next_y = y + dir[i][1];

            // cout << " " << next_x << " " << next_y << '\n';

            if(!in_map(next_x, next_y)) continue;
            if(arr[next_x][next_y] == 2) continue;
            if(tmp[next_x][next_y] != 0) continue;

            tmp[next_x][next_y] = tmp[x][y] + 1;
            q.push({next_x, next_y});
            c++;
        }
    }
    
    // show_tmp();

    cout << c;

    return 0;
}