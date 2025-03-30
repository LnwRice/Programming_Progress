#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <queue>
#include <unordered_map>
#include <map>
using namespace std;

#define MAX_INT 2000000024

struct PATH {
    int x;
    int y;
};
struct QUEUE {
    int x;
    int y;
    int t;
};

vector<vector<char>> str;
queue<struct QUEUE> q;
map<pair<int, int>, vector<pair<int, int>>> path;
vector<vector<int>> tmp;

int n, m;

void show_tmp() {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

int in_map(int x, int y) {
    if(x >= 0 && x < n && y >= 0 && y < m) return 1;
    return 0;
}
void q_add(int x, int y, int t) {
    if(!in_map(x, y)) return;
    if(tmp[x][y] < t) return;
    q.push({x, y, t});
}
void qaction(int x, int y, int t) {
    if(!in_map(x, y)) return;
    for(auto& num : path[{x, y}]) {
        q_add(num.first, num.second, t + 1);
    }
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
        str[i].resize(m);
        tmp[i].resize(m);
        for(j = 0; j < m; j++) {
            cin >> str[i][j];
            tmp[i][j] = MAX_INT;
            if(str[i][j] == 'B') {
                path[{i, j}].push_back({i + 1, j});
                path[{i, j}].push_back({i, j + 1});
                path[{i, j + 1}].push_back({i, j});
                path[{i + 1, j}].push_back({i, j});
            }
            else if(str[i][j] == 'R') {
                path[{i, j}].push_back({i, j + 1});
                path[{i, j + 1}].push_back({i, j});
            }
            else if(str[i][j] == 'D') {
                path[{i, j}].push_back({i + 1, j});
                path[{i + 1, j}].push_back({i, j});
            }
        }
    }

    q.push({0, 0, 1});
    int curx, cury, curval, min_val = MAX_INT, min_x, min_y;
    while(!q.empty()) {
        curx = q.front().x;
        cury = q.front().y;
        curval = q.front().t;
        if(tmp[curx][cury] != MAX_INT && curval >= tmp[curx][cury]) {
            if(min_val > curval) {
                min_val = curval;
                min_x = curx + 1;
                min_y = cury + 1;
            }
        }
        else if(tmp[curx][cury] == MAX_INT) {
            tmp[curx][cury] = curval;
        }
        qaction(curx, cury, curval);
        q.pop();

        //cout << curx << " " << cury << " " << curval << endl;
        //show_tmp();
        //getchar();
    }

    cout << min_val << endl;
    cout << min_x << " " << min_y << endl;

    return 0;
}