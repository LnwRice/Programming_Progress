#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <queue>
using namespace std;

#define MAX_INT 2000000024
#define INT long long

struct RICE {
    int x;
    int y;
    INT t;
};
struct NODE {
    int x;
    int y;
};

vector<struct NODE> tar;
vector<vector<INT>> tmp;
vector<string> str;
queue<struct RICE> q;

int n, m;

void clear_tmp() {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            tmp[i][j] = MAX_INT;
        }
    }
}
void show_tmp() {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(tmp[i][j] == MAX_INT) {
                cout << "-1 ";
                continue;
            }
            cout << tmp[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}
/*/*
void showq() {
    for(auto num : q) {
        cout << num.x << " " << num.y << " " << num.t << endl;
    }
    cout << endl;
}
/**/
int in_map(int x, int y) {
    if(x >= 0 && x < n && y >= 0 && y < m) return 1;
    return 0;
}

void addq(int x, int y, INT t) {
    if(!in_map(x, y)) return;
    if(str[x][y] == 'W' || str[x][y] == 'X') return;
    //cout << "addq : " << x << ", " << y << ", " << t << endl;
    q.push({x, y, t});
}

void q_action(int x, int y, INT t) {
    if(!in_map(x, y)) return;
    if(tmp[x][y] > t) tmp[x][y] = t;
    else return;
    addq(x + 1, y, t + 1);
    addq(x, y + 1, t + 1);
    addq(x - 1, y, t + 1);
    addq(x, y - 1, t + 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    cin >> n >> m;
    str.resize(n);
    tmp.resize(n);
    for(i = 0; i < n; i++) {
        cin >> str[i];
        tmp[i].resize(m);
        for(j = 0; j < m; j++) {
            if(str[i][j] == 'A') {
                tar.push_back({i, j});
            }
            else if(str[i][j] == 'X') {
                q.push({i, j, 0});
            }
        }
    }

    clear_tmp();

    int curx, cury;
    INT curval;
    while(!q.empty()) {
        curx = q.front().x;
        cury = q.front().y;
        curval = q.front().t;
        q_action(curx, cury, curval);
        q.pop();
        //cout << curx << " " << cury << " " << curval << endl;
        //show_tmp();
        //getchar();
    }

    INT c = 0, total = 0;
    for(auto num : tar) {
        if(tmp[num.x][num.y] == MAX_INT) continue;
        c++;
        total += tmp[num.x][num.y];
    }
    cout << c << " " << total * 2;

    return 0;
}