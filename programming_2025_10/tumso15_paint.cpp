#include <iostream>
#include <queue>
using namespace std;

struct DIR {
    int x;
    int y;
};

int n, m;
char arr[1024][1024];
queue<DIR> q;
int dx[4] = {0, -1, 0, 1}, dy[4] = {1, 0, -1, 0};

int in_map(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

void show_arr() {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            std::cout << arr[i][j] << " ";
        }
        std::cout << "\n";
    }
    std::cout << "\n";
}

void clear(int x, int y) {
    q.push({x, y});
    while(!q.empty()) {
        int cx = q.front().x, cy = q.front().y;
        q.pop();
        //arr[cx][cy] = '*';

        for(int i = 0; i < 4; i++) {
            int nx = cx + dx[i], ny = cy + dy[i];
            if(!in_map(nx, ny)) continue;
            if(arr[nx][ny] == '*') continue;
            arr[nx][ny] = '*';

            q.push({nx, ny});
            //cout << nx << " " << ny << " " << arr[nx][ny] << "\n";
            //show_arr();
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    std::cout.tie(0);

    int i, j, k, l;

    cin >> l;
    for(k = 0; k < l; k++) {
        cin >> n >> m;
        for(i = 0; i < n; i++) {
            //cin.ignore();
            for(j = 0; j < m; j++) {
                cin >> arr[i][j];
            }
        }

        //arr[0][1] = '*';
        //show_arr();

        int c = 0;
        for(i = 0; i < n; i++) {
            for(j = 0; j < m; j++) {
                if(arr[i][j] == '.') {
                    //cout << i << " " << j << "\n";
                    arr[i][j] = '*';
                    clear(i, j);
                    c++;
                }
            }
        }

        std::cout << c << "\n";
    }

    return 0;
}