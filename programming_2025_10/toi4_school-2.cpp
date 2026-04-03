#include <iostream>
#include <string>
#include <queue>
using namespace std;

struct Q {
    int x;
    int y;
};

int n, m;
string str[72];
int s[72][72], p[72][72], l;
int dir[4][2] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
queue<Q> q;
int tmp[4248];

void show_s() {
    int i, j;
    for(i = 0; i <= n; i++) {
        for(j = 0; j <= m; j++) {
            cout << s[i][j] << " ";
        }
        cout << "\n";
    }
}
void show_p() {
    int i, j;
    for(i = 0; i <= n; i++) {
        for(j = 0; j <= m; j++) {
            cout << p[i][j] << " ";
        }
        cout << "\n";
    }
}

int in_map(int x, int y) {
    return x >= 1 && x <= n && y >= 1 && y <= m;
}

void clear(int sx, int sy) {
    l++;
    q.push({sx, sy});
    p[sx][sy] = l;

    while(!q.empty()) {
        int x = q.front().x, y = q.front().y;
        q.pop();

        for(auto d : dir) {
            int nx = x + d[0], ny = y + d[1];
            if(!in_map(nx, ny)) continue;
            if(str[nx][ny] != 'P') continue;
            if(p[nx][ny] != 0) continue;
            q.push({nx, ny});
            p[nx][ny] = l;
        }
    }
}

void set_tmp() {
    int i;
    for(i = 0; i <= l; i++) {
        tmp[i] = 0;
    }
}

int check_p(int x, int y, int k) {
    set_tmp();
    int i, j;
    for(i = 0; i <= k; i++) {
        for(j = 0; j <= k; j++) {
            tmp[p[x + i][y + j]] = 1;
        }
    }

    int c = 0;
    for(i = 1; i <= l; i++) {
        if(tmp[i] == 1) {
            c++;
            //cout << i << " ";
        }
    }

    return c;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    string ss;

    cin >> m >> n;
    for(i = 1; i <= n; i++) {
        str[i].resize(1);
        str[i][0] = 0;
        cin >> ss;
        str[i] += ss;

        for(j = 1; j <= m; j++) {
            if(str[i][j] == 'S' || str[i][j] == 'P') {
                s[i][j] = 1;
            }
            s[i][j] += s[i][j-1];
        }
    }

    for(j = 1; j <= m; j++) {
        for(i = 2; i <= n; i++) {
            s[i][j] += s[i-1][j];
        }
    }
    //show_s();
    
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(str[i][j] == 'P' && p[i][j] == 0) {
                clear(i, j);
            }
        }
    }
    //show_p();

    int M = 0, min_p = 0, sum, c;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            for(k = 0; i + k <= n && j + k <= m; k++) {
                sum = s[i + k][j + k] - s[i - 1][j + k] - s[i + k][j - 1] + s[i - 1][j - 1];

                if(sum != (k + 1) * (k + 1)) continue;

                c = check_p(i, j, k);
                if(M < sum || (M == sum && min_p > c)) {
                    M = sum;
                    min_p = c;
                }
            }
        }
    }

    cout << M << " " << min_p;

    return 0;
}