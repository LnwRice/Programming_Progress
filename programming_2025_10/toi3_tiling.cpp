#include <iostream>
#include <queue>
using namespace std;

#define f first
#define s second

int arr[20][20], n;
queue<pair<int, int>> q;
pair<int, int> dir[4] = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};

int in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= n) return 0;
    return 1;
}

void add_q(int x, int y) {
    if(!in_map(x, y)) return;
    cout << x << " " << y << "\n";
    q.push({x, y});
    //run_dir(x, y);

    /*/*/
    //bug stack overflow
    for(int i = 0; i < 4; i++) {
        if(!in_map(x + dir[i].f, y + dir[i].s)) continue;
        if(arr[x + dir[i].f][y + dir[i].s] == arr[x][y]) add_q(x + dir[i].f, y + dir[i].s);
    }
    /**/

    arr[x][y] = 0;
}

void run_dir(int x, int y) {
    if(!in_map(x, y)) return;

    for(int i = 0; i < 4; i++) {
        if(!in_map(x + dir[i].f, y + dir[i].s)) continue;
        if(arr[x + dir[i].f][y + dir[i].s] == arr[x][y]) add_q(x + dir[i].f, y + dir[i].s);
    }
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    //cout.tie(0);

    int i, j, k, c = 0;

    cin >> n;

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            if(arr[i][j] == 0) continue;
            while(!q.empty()) q.pop();
            add_q(i, j);
            if(q.size() == 3) c++;
        }
    }

    cout << c;

    return 0;
}