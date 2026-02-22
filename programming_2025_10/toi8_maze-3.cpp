#include <iostream>
#include <queue>
#include <tuple>
using namespace std;

#define MAX_INT 2000124124

int n, m, ix, iy, ox, oy;
int dist[162][162][2], dist2[162][162][2], arr[162][162];
int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
queue<tuple<int, int, int>> q;

int in_map(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

void init_(int dist[162][162][2]) {
    int i, j, k;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            for(k = 0; k <= 1; k++) dist[i][j][k] = MAX_INT;
        }
    }
}

void run(int sx, int sy, int dist[162][162][2]) {
    int i, j, k, x = sx, y = sy, b;
    init_(dist);
    dist[x][y][0] = 1;
    q.push({x, y, 0});
    while(!q.empty()) {
        x = get<0>(q.front());
        y = get<1>(q.front());
        b = get<2>(q.front());

        for(i = 0; i < 4; i++) {
            int nx = x + dir[i][0], ny = y + dir[i][1], nb = b;
            if(arr[nx][ny] == 0 && b == 1) continue;
            if(arr[nx][ny] == 0) nb = 1;
            if(dist[nx][ny][nb] > dist[x][y][b] + 1) {
                dist[nx][ny][nb] = dist[x][y][b] + 1;
                q.push({nx, ny, nb});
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

    cin >> n >> m;
    cin >> ix >> iy >> ox >> oy;
    ix--; iy--; ox--; oy--;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    run(ix, iy, dist);
    run(ox, oy, dist2);

    int sum = 0;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(arr[i][j] == 0 && dist[i][j][1] != MAX_INT && dist2[i][j][1] != MAX_INT) {
                sum += 1;
            }
        }
    }
    cout << sum << "\n" << dist[ox][oy][1];

    return 0;
}