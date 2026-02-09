#include <iostream>
#include <vector>
using namespace std;

#define MAX_INT 2124000248

double in[5][5], tmp[5][5], mins = MAX_INT;
int use[5][5], n, m;
vector<pair<int, int>> arr(12);

void set() {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            tmp[i][j] = in[i][j];
        }
    }
}

int in_map(int x, int y) {
    if(x < 0 || y < 0 || x >= n || y >= m) return 0;
    return 1;
}

void run(int index) {
    int i, j, k;

    if(index == n * m) {
        set();
        double sum = 0.0;

        for(k = 0; k < n * m; k++) {
            int x = arr[k].first, y = arr[k].second;

            //cout << " " << x << " " << y << "\n";

            sum += tmp[x][y];

            for(i = -1; i <= 1; i++) {
                for(j = -1; j <= 1; j++) {
                    int curx = x + i, cury = y + j;
                    if(!in_map(curx, cury)) continue;
                    if(x == curx && y == cury) continue;
                    if(tmp[curx][cury] == 0) continue;

                    tmp[curx][cury] += tmp[x][y] * 0.1;
                }
            }
            tmp[x][y] = 0;
        }

        //cout << sum << "\n";
        if(mins > sum) mins = sum;

        return;
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(use[i][j] == 1) continue;
            use[i][j] = 1;
            arr[index] = {i, j};
            run(index + 1);
            use[i][j] = 0;
            arr[index] = {-1, -1};
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> in[i][j];
        }
    }

    run(0);

    printf("%.2lf", mins);

    return 0;
}