#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, m, M;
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
    if(!in_map(x, y) || !in_map(x2, y2)) return 0;
    int d = arr[x][y], d2 = arr[x2][y2], a_link_b = 0, b_link_a = 0;
    for(int i = 0; i < 2; i++) {
        int next_x = x + dir[d-1][i][0];
        int next_y = y + dir[d-1][i][1];
        if(!in_map(next_x, next_y)) continue;
        if(next_x == x2 && next_y == y2) a_link_b = 1;
    }
    for(int i = 0; i < 2; i++) {
        int next_x = x2 + dir[d2-1][i][0];
        int next_y = y2 + dir[d2-1][i][1];
        if(!in_map(next_x, next_y)) continue;
        if(next_x == x && next_y == y) b_link_a = 1;
    }
    // cout << "*";
    if(a_link_b && b_link_a) return 1;
    return 0;
}

bool is_cycle(int row, int col, int c) {
    used[row][col] = c;
    tmp[row][col] = 1;

    while(!q.empty()) q.pop();
    q.push({row, col});

    int cycle = 1, r = 0, Max_tmp = 0;
    while(!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        r++;

        int d = arr[x][y];

        for(int i = 0; i < 2; i++) {
            int next_x = x + dir[d-1][i][0];
            int next_y = y + dir[d-1][i][1];

            if(!a_is_link_b(x, y, next_x, next_y)) {
                cycle = 0;
                continue;
            }

            if(used[next_x][next_y] != 0) continue;

            used[next_x][next_y] = c;
            tmp[next_x][next_y] = tmp[x][y] + 1;
            q.push({next_x, next_y});
        }
    }
    if(r < 4) return 0;
    // cout << Max_tmp << '\n';
    if(cycle && M < r) M = r;
    return cycle;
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

    /*/*
    for(i = 1; i <= m - 1; i++) {
        if(a_is_link_b(1, i, 1, i + 1)) cout << "1 ";
        else cout << "0 ";
    }
    /**/

    int ans = 0, c = 1;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(used[i][j] != 0) continue;
            // used[i][j] = c;
            if(is_cycle(i, j, c)) {
                ans++;
                // cout << "Found Cycle at: " << i << ", " << j << "\n";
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
/*/*
4 4
4 5 4 5
2 2 3 6
2 3 1 5
3 1 1 6
/**/

// 95 Points