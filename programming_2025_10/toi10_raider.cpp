#include <iostream>
#include <queue>
#include <map>
#include <algorithm>
using namespace std;

#define debug 0
#define MAX_INT 2000124124

struct RICE {
    int x;
    int y;
    int w;
};

struct comp {
    bool operator() (const struct RICE& a, const struct RICE& b) const {
        if(a.w == b.w) {
            if(a.x == b.x) return a.y < b.y;
            return a.x < b.x;
        }
        return a.w < b.w;
    }
};

int n, m, arr[124][124], tmp[124][124], rice[124][124];
int dx[2][6] = {{-1, 0, 1, -1, 0, 1}, {-1, 0, 1, -1, 0, 1}}, dy[2][6] = {{1, 1, 1, 0, -1, 0}, {0, 1, 0, -1, -1, -1}};
queue<struct RICE> q;
//map<struct RICE, int, comp> used;
bool used[105][105][1024];
//vector<vector<vector<bool>>> used(105, vector<vector<bool>> (105, vector<bool> (1024, false)));

int in_map(int x, int y) {
    return x > 0 && x <= n && y > 0 && y <= m;
}

void show_rice() {
    int i, j;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cout << rice[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 0; i <= n; i++) {
        for(j = 0; j <= m; j++) {
            tmp[i][j] = MAX_INT;
        }
    }

    tmp[(n+1)/2][0] = 0;
    q.push({(n+1)/2, 0, 0});
    while(!q.empty()) {
        int x = q.front().x, y = q.front().y, w = q.front().w;
        rice[x][y] = 1;

        if(x == (n+1)/2 && y == m) {
            break;
        }

        //show_rice();

        if(debug) cout << x << " " << y << "\n";
        q.pop();

        for(i = 0; i < 6; i++) {
            int nx = x + dx[(x+1)%2][i], ny = y + dy[(x+1)%2][i];
            if(!in_map(nx, ny)) continue;
            if(arr[nx][ny] == 0) continue;
            if(debug) cout << " " << w + 1 << " " << arr[nx][ny] << " " << (w + 1) % arr[nx][ny] << "\n";
            if((w + 1) % arr[nx][ny] != 0) continue;
            //if(w > 15) break;

            if(tmp[nx][ny] > w + 1) {
                tmp[nx][ny] = w + 1;
                //q.push({nx, ny, w + 1});
                //if(debug) cout << "push: " << nx << " " << ny << " " << w + 1 << "\n";
            }
            if(used[nx][ny][w+1]) continue;

            q.push({nx, ny, w + 1});
            used[nx][ny][w+1] = 1;
            if(debug) cout << "push: " << nx << " " << ny << " " << w + 1 << "\n";
        }

    }

    cout << tmp[(n+1)/2][m];

    return 0;
}

/*/*

5
5
 1 1 1 1 8
0 9 1 0 7
 1 0 1 8 7
1 0 1 1 7
 1 6 1 0 6

/**/