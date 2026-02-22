#include <iostream>
#include <vector>
#include <queue>
using namespace std;

#define MAX_INT 2124000124

//tmp[x][y][bomb] = จำนวนก้าว
int tmp[162][162][2], tmp2[162][162][2];
queue<pair<pair<pair<int, int>, int>, int>> q;
int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

int arr[200][200], n, m;

int in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= m) return 0;
    return 1;
}

void addq(int x, int y, int s, int b, int tmp[162][162][2]) {
    int i, j;
    for(i = 0; i < 4; i++) {
        int curx = x + dir[i][0], cury = y + dir[i][1];
        if(!in_map(curx, cury)) continue;
        if(arr[curx][cury] == 0 && b == 1) continue; 
        if(tmp[x][y][b] < s) continue;
        q.push({{{curx, cury}, s}, b});
    }
}

void show(int tmp[162][162][2]) {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(tmp[i][j][0] == MAX_INT) {
                cout << "0 ";
                continue;
            }
            cout << tmp[i][j][0] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(tmp[i][j][1] == MAX_INT) {
                cout << "0 ";
                continue;
            }
            cout << tmp[i][j][1] << " ";
        }
        cout << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, ix, iy, ox, oy;

    cin >> n >> m;
    cin >> ix >> iy >> ox >> oy;
    ix--; iy--; ox--; oy--;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
            for(k = 0; k <= 1; k++) {
                tmp[i][j][k] = MAX_INT;
                tmp2[i][j][k] = MAX_INT;
            }
        }
    }

    int x = ix, y = iy, s, b;
    q.push({{{x, y}, 1}, 0});
    while(!q.empty()) {
        x = q.front().first.first.first;
        y = q.front().first.first.second;
        s = q.front().first.second;
        b = q.front().second;

        if(arr[x][y] == 0 && b == 0) {
            addq(x, y, s + 1, 1, tmp);
            if(tmp[x][y][1] > s) {
                tmp[x][y][1] = s;
            }
        }
        else if(arr[x][y] == 1) {
            addq(x, y, s + 1, b, tmp);
            if(tmp[x][y][b] > s) {
                tmp[x][y][b] = s;
            }
        }

        q.pop();
    }

    x = ox, y = oy;
    q.push({{{x, y}, 1}, 0});
    while(!q.empty()) {
        x = q.front().first.first.first;
        y = q.front().first.first.second;
        s = q.front().first.second;
        b = q.front().second;

        if(arr[x][y] == 0 && b == 0) {
            addq(x, y, s + 1, 1, tmp2);
            if(tmp2[x][y][1] > s) {
                tmp2[x][y][1] = s;
            }
        }
        else if(arr[x][y] == 1) {
            addq(x, y, s + 1, b, tmp2);
            if(tmp2[x][y][b] > s) {
                tmp2[x][y][b] = s;
            }
        }

        q.pop();
    }

    //show(tmp);
    //show(tmp2);

    int sum = 0;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(arr[i][j] == 0 && tmp[i][j][1] != MAX_INT && tmp2[i][j][1] != MAX_INT) sum++;
        }
    }

    //cout << min(tmp[ox][oy][0].first, tmp[ox][oy][1].first);

    cout << sum << "\n" << tmp[ox][oy][1];

    return 0;
}

// 80 points