#include <iostream>
#include <string>
using namespace std;

int n, m, table[12][12], used[12][12], len;
char path[148];
int dir[3][2] = {{0, 1}, {1, 0}, {-1, 0}};

int in_map(int x, int y) {
    if(x < 1 || y < 1 || x > n || y > m) return 0;
    return 1;
}

void run(int x, int y) {
    //cout << x << " " << y << "\n";
    if(!in_map(x, y) || (x == n && y == m)) {
        if(x == n && y == m) {
            for(int i = 0; i < len; i++) {
                cout << path[i];
            }
            cout << "\n";
        }
        return;
    }
    
    for(int i = 0; i < 3; i++) {
        int next_x = x + dir[i][0], next_y = y + dir[i][1];
        if(used[next_x][next_y]) continue;
        if(!in_map(next_x, next_y)) continue;
        if(table[next_x][next_y] == 1) continue;
        used[next_x][next_y] = 1;
        path[len] = char(i + 'A');
        len++;
        run(next_x, next_y);
        used[next_x][next_y] = 0;
        path[len] = char(i + 'A');
        len--;
    }
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            cin >> table[i][j];
        }
    }

    used[1][1] = 1;
    run(1, 1);

    cout << "DONE";

    return 0;
}