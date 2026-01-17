#include <iostream>
#include <queue>
using namespace std;

#define f first
#define s second

int arr[25][25], visited[25][25], n, M = 0;
int dir[4][2] = {
    {1, 0}, 
    {-1, 0},
    {0, 1},
    {0, -1}
};
queue<pair<int, int>> q;

int in_map(int x, int y) {
    if(x < 0 || y < 0 || x >= n || y >= n) return 0;
    if(arr[x][y] > 50) return 0;
    return 1;
}

void show() {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cout << visited[i][j] << " ";
            printf("%03d ", arr[i][j]);
        }
        cout << "\n";
    }
    cout << "\n";
}

void add_q(int x, int y) {
    int i, j, new_x, new_y;
    for(i = 0; i < 4; i++) {
        new_x = x + dir[i][0];
        new_y = y + dir[i][1];
        if(in_map(new_x, new_y) && arr[new_x][new_y] > arr[x][y] && visited[new_x][new_y] == 0) {
            q.push({new_x, new_y});
            visited[new_x][new_y] = 1;
        }
    }
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, x, y;

    cin >> n >> y >> x;
    x--;
    y--;

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    q.push({x, y});
    visited[x][y] = 1;
    while(!q.empty()) {
        //show();
        x = q.front().f;
        y = q.front().s;
        add_q(x, y);
        //cout << x << " " << y << "\n";
        q.pop();
        
        if(M < arr[x][y]) M = arr[x][y];

        /*/*
        auto v = q;
        int len = v.size();
        for(i = 0; i < len; i++) {
            cout << v.front().f << " " << v.front().s << "\n";
            v.pop();
        }
        /**/
    }

    cout << M;

    return 0;
}