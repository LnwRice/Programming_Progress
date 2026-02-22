#include <iostream>
#include <queue>
using namespace std;

#define MAX_INT 2000124124
#define ll long long

ll tmp[52][52];
int dx[2] = {0, 1}, dy[2] = {1, 0}, dog[52][52], n, m;
queue<pair<int, int>> q;

void show_tmp() {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(dog[i][j]) {
                cout << "d ";
                continue;
            }
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int in_map(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, o, x, y;

    cin >> n >> m >> o;

    for(i = 0; i < o; i++) {
        cin >> x >> y;
        dog[x-1][y-1] = 1;
    }

    tmp[0][0] = 1;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(dog[i][j]) continue;

            for(k = 0; k < 2; k++) {
                int px = i - dx[k], py = j - dy[k];
                if(!in_map(px, py)) continue;
                tmp[i][j] += tmp[px][py];
            }
            //show_tmp();
        }
    }

    cout << tmp[n - 1][m - 1];

    return 0;
}

/*/*

5 4
3
2 2
2 3
4 2

6 5
3
5 4
2 2
1 4

/**/