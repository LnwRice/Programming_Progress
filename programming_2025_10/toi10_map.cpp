#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct ROAD {
    int v;
    char dir;
};

struct DIR {
    int x;
    int y;
};

int n, m;
vector<vector<ROAD>> road(40012);
int tmp[423][423], used[40012];
queue<DIR> q;

void set_tmp() {
    int i, j;
    for(i = 0; i <= n*2+1; i++) {
        for(j = 0; j <= m*2+1; j++) {
            tmp[i][j] = -1;
        }
    }
}

void show_all_tmp() {
    int i, j;
    for(i = 0; i <= n*2+1; i++) {
        for(j = 0; j <= m*2+1; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
}

DIR move(int x, int y, char dir) {
    DIR a = {x, y};
    if(dir == 'U') a.x--;
    else if(dir == 'D') a.x++;
    else if(dir == 'L') a.y--;
    else if(dir == 'R') a.y++;

    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b;
    char c;

    cin >> n >> m;
    for(i = 0; i < n*m - 1; i++) {
        cin >> a;
        cin.ignore();
        cin >> c;
        cin >> b;
        road[b].push_back({a, c});
        if(c == 'U') road[a].push_back({b, 'D'});
        if(c == 'L') road[a].push_back({b, 'R'});
    }

    set_tmp();

    tmp[n][m] = 0;
    q.push({n, m});
    while(!q.empty()) {
        int x = q.front().x, y = q.front().y, u = tmp[x][y];
        q.pop();
        if(used[u]) continue;
        used[u] = 1;

        for(auto it : road[u]) {
            int v = it.v;
            char dir = it.dir;
            if(used[v]) continue;
            
            DIR nd = move(x, y, dir);
            int nx = nd.x, ny = nd.y;

            tmp[nx][ny] = v;
            q.push({nx, ny});
        }
    }

    //show_all_tmp();

    //หาขอบซ้ายบน
    int ln = -1, lm;
    for(i = 0; i <= n; i++) {
        for(j = 0; j <= m; j++) {
            if(tmp[i][j] != -1) {
                ln = i;
                lm = j;
                break;
            }
        }
        if(ln != -1) break;
    }

    a = -1;
    for(i = 0; i < n*m; i++) {
        if(used[i] == 0) {
            a = i;
            break;
        }
    }

    for(i = ln; i < ln + n; i++) {
        for(j = lm; j < lm + m; j++) {
            if(tmp[i][j] == -1) {
                cout << a << " ";
                continue;
            }
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}

/*/*

3 2
1 U 5
0 L 1
3 L 5
0 U 3
5 U 2 

0 1
3 5
4 2

/**/