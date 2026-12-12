#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, m;
vector<vector<int>> arr, tmp, used;
queue<pair<int, int>> q;

int dir[6][2][2] = {{{0, -1}, {0, 1}}, 
                    {{-1, 0}, {1, 0}},
                    {{-1, 0}, {0, 1}},
                    {{0, 1}, {1, 0}},
                    {{1, 0}, {0, -1}},
                    {{0, -1}, {-1, 0}}};

bool in_map(int x, int y) {
    if(x < 1 || x > n || y < 1 || y > m) return 0;
    return 1;
}

void show_tmp() {
    cout << "\n-----\n";
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            cout << tmp[i][j] << " "; 
        }
        cout << '\n';
    }
    cout << "\n";
}
void show_used() {
    cout << "\n-----\n";
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            cout << used[i][j] << " "; 
        }
        cout << '\n';
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;

    arr.resize(n + 2, vector<int> (m + 2));
    tmp.assign(n + 2, vector<int> (m + 2, 0));
    used.assign(n + 2, vector<int> (m + 2, 0));
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cin >> arr[i][j];
        }
    }

    int ans = 0, c = 1, M = 0, done;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(tmp[i][j] > 0) continue;
            q.push({i, j});
            tmp[i][j] = 1;
            used[i][j] = c;

            done = 0;
            while(!q.empty()) {
                int x = q.front().first;
                int y = q.front().second;
                int d = arr[x][y];
                q.pop();

                for(k = 0; k < 2; k++) {
                    int new_x = x + dir[d-1][k][0];
                    int new_y = y + dir[d-1][k][1];
                    if(!in_map(new_x, new_y)) {
                        // continue;
                        while(!q.empty()) q.pop();
                        done = 1;
                        break;
                    }
                    if(tmp[new_x][new_y] > 0) continue;

                    int new_d = arr[new_x][new_y];
                    if(!( (new_x + dir[new_d-1][0][0] == x && new_y + dir[new_d-1][0][1] == y) ||
                          (new_x + dir[new_d-1][1][0] == x && new_y + dir[new_d-1][1][1] == y) ))
                            continue;

                    q.push({new_x, new_y});
                    tmp[new_x][new_y] = tmp[x][y] + 1;
                    used[new_x][new_y] = c;

                    // if(tmp[x][y] > 1 && new_x == i && new_y == j) {
                    if(tmp[x][y] > 1) {
                        if(!in_map(new_x + dir[new_d-1][0][0], new_y + dir[new_d-1][0][1]) || !in_map(new_x + dir[new_d-1][1][0], new_y + dir[new_d-1][1][1])) {
                            while(!q.empty()) q.pop();
                            done = 1;
                            break;
                        }
                        int u1 = used[new_x + dir[new_d-1][0][0]][new_y + dir[new_d-1][0][1]];
                        int u2 = used[new_x + dir[new_d-1][1][0]][new_y + dir[new_d-1][1][1]];
                        int t1 = tmp[new_x + dir[new_d-1][0][0]][new_y + dir[new_d-1][0][1]];
                        int t2 = tmp[new_x + dir[new_d-1][1][0]][new_y + dir[new_d-1][1][1]];
                        // cout << new_x << " " << new_y << "\n";
                        // cout << new_x + dir[new_d-1][0][0] << ", " << new_y + dir[new_d-1][0][1] << ": " << u1 << "\n";
                        // cout << new_x + dir[new_d-1][1][0] << ", " << new_y + dir[new_d-1][1][1] << ": " << u2 << "\n";
                        if(u1 == u2) {
                            while(!q.empty()) q.pop();
                            done = 1;
                            ans++;
                            if(M < t1 + t2) M = t1 + t2;
                            break;
                        }
                    }
                }

                // show_tmp();

                if(done) break;
            }

            c++;
        }
    }

    // show_tmp();
    // show_used();

    if(ans == 0) {
        cout << "0";
        return 0;
    }

    cout << ans << " " << M;

    return 0;
}