#include <iostream>
using namespace std;

int arr[1024][1024], n, m;

int in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= m) return 0;
    return 1;
}

int find_bomb(int x, int y) {
    if(arr[x][y] == -1) return -1;
    int i, j, k, c = 0;
    for(i = -1; i <= 1; i++) {
        for(j = -1; j <= 1; j++) {
            if(!in_map(x + i, y + j)) continue;
            if(arr[x+i][y+j] == -1) {
                c++;
            }
        }
    }

    return c;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, x, a, b;

    cin >> n >> m >> x;

    for(i = 0; i < x; i++) {
        cin >> a >> b;
        arr[a][b] = -1;
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            arr[i][j] = find_bomb(i, j);

            if(arr[i][j] == -1) {
                cout << "x ";
            }
            else {
                cout << arr[i][j] << " ";
            }
        }
        cout << "\n";
    }

    return 0;
}