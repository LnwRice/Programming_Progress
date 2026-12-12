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
bool a_is_link_b(int x, int y, int x2, int y2) {
    int d = arr[x][y], d2 = arr[x2][y2], a_link_b = 0, b_link_a = 0;
    for(int i = 0; i < 2; i++) {
        int next_x = x + dir[d-1][i][0];
        int next_y = y + dir[d-1][i][1];
        if(!in_map(next_x, next_y)) return 0;
        if(next_x == x2 && next_y == y2) a_link_b = 1;
    }
    for(int i = 0; i < 2; i++) {
        int next_x = x2 + dir[d2-1][i][0];
        int next_y = y2 + dir[d2-1][i][1];
        if(!in_map(next_x, next_y)) return 0;
        if(next_x == x && next_y == y) b_link_a = 1;
    }
    if(a_link_b && b_link_a) return 1;
    return 0;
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

    int c = 1, ans = 0, M = 0;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(arr[i][j] == 4) {
                // if(!in_map(i, j+1) || !in_map(i+1, j) || used[i][j]) continue;
                // if(arr[i][j+1] != 1 && arr[i][j+1] != 5 && arr[i][j+1] != 6) continue;
                if(!a_is_link_b(i, j, i+1, j) || !a_is_link_b(i, j, i, j+1) || used[i][j] != 0) continue;
                tmp[i][j] = 1;
                tmp[i][j+1] = 2;
                used[i][j] = c;
                used[i][j+1] = c;
                q.push({i, j + 1});

                int is_cycle = 0, prev_x = i, prev_y = j;
                while(!q.empty()) {
                    int x = q.front().first;
                    int y = q.front().second;
                    q.pop();

                    // cout << x << " " << y << "\n";

                    int d = arr[x][y], is_link = 1;
                    for(k = 0; k < 2; k++) {
                        int new_x = x + dir[d-1][k][0];
                        int new_y = y + dir[d-1][k][1];

                        // cout << "   " << new_x << ", " << new_y << "\n";
                        if(!in_map(new_x, new_y)) {
                            while(!q.empty()) q.pop();
                            break;
                        }

                        is_link &= a_is_link_b(x, y, new_x, new_y);
                        if(new_x != prev_x || new_y != prev_y) {
                            // if(used[new_x][new_y]) break;
                            tmp[new_x][new_y] = tmp[x][y] + 1;
                            used[new_x][new_y] = c;
                            q.push({new_x, new_y});
                        }
                    }

                    // cout << is_link << "\n";

                    if(!is_link) {
                        // is_cycle = 0;
                        break;
                    }

                    prev_x = x;
                    prev_y = y;
                }
                while(!q.empty()) q.pop();

                if(is_cycle) {
                    ans++;
                    if(tmp[i+1][j] > M) M = tmp[i+1][j];
                }
                
                c++;
            }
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