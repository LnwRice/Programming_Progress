#include <iostream>
#include <queue>
using namespace std;

#define MAX_INT 2000124124

int dog[52][52], dx[2] = {0, 1}, dy[2] = {1, 0}, is_used[52][52], n, m;
long long tmp[52][52];
queue<pair<int, int>> q;

void show_tmp() {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int in_map(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, o, x, y;

    cin >> n >> m >> o;

    for(i = 0; i < o; i++) {
        cin >> x >> y;
        dog[x-1][y-1] = 1;
    }

    tmp[0][0] = 1;
    is_used[0][0] = 1;
    q.push({0, 0});
    while(!q.empty()) {
        x = q.front().first;
        y = q.front().second;
        //cout << x << " " << y << "\n";

        for(i = 0; i < 2; i++) {
            int nx = x + dx[i], ny = y + dy[i];
            if(!in_map(nx, ny)) continue;
            if(dog[nx][ny] == 1) continue;
            if(is_used[nx][ny]) continue;

            for(j = 0; j < 2; j++) {
                int px = nx - dx[j], py = ny - dy[j];
                if(!in_map(px, py)) continue;
                tmp[nx][ny] += tmp[px][py];
            }
            q.push({nx, ny});
            is_used[nx][ny] = 1;
        }

        //show_tmp();
        q.pop();
    }

    cout << tmp[n - 1][m - 1];

    return 0;
}

/*/*

5 4
3
2 2
2 3
4 2

/**/