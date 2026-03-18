#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

#define MAX_INT 2000124124

struct DIR {
    int x;
    int y;
    int dis;
};

queue<DIR> q;
char arr[2012][2012];
int n, m, tmp[2012][2012], dx[4] = {0, -1, 0, 1}, dy[4] = {1, 0, -1, 0};

void init_tmp() {
    for(int i = 0; i <= n; i++) {
        for(int j = 0; j <= m; j++) {
            tmp[i][j] = MAX_INT;
        }
    }
}

void show_tmp() {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int in_map(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

int can_move(int x, int y) {
    if(arr[x][y] == 'E' || arr[x][y] == 'A') return 1;
    return 0;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;
    init_tmp();
    for(i = 0; i < n; i++) {
        cin.ignore();
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
            if(arr[i][j] == 'X') {
                q.push({i, j, 0});
                tmp[i][j] = 0;
            }
        }
    }
    //cout << "rice";

    while(!q.empty()) {
        int x = q.front().x, y = q.front().y, dis = q.front().dis;
        q.pop();
        if(dis > tmp[x][y]) continue;
        //cout << x << " " << y << " " << dis << "\n";

        for(i = 0; i < 4; i++) {
            int nx = x + dx[i], ny = y + dy[i];
            if(!in_map(nx, ny)) continue;
            if(!can_move(nx, ny)) continue;
            //cout << "*" << nx << " " << ny << "\n";

            if(tmp[nx][ny] > tmp[x][y] + 1) {
                tmp[nx][ny] = tmp[x][y] + 1;
                q.push({nx, ny, tmp[nx][ny]});
            }
        }
        //show_tmp();
    }

    int sum = 0, c = 0;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(arr[i][j] == 'A' && tmp[i][j] != MAX_INT) {
                sum += tmp[i][j];
                c++;
            }
        }
    }

    cout << c << " " << sum * 2;

    return 0;
}