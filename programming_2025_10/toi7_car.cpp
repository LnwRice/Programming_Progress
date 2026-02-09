#include <iostream>
#include <string>
#include <queue>
using namespace std;

#define f first
#define s second

int arr[124][124], n, m, t;
string str[124][124], tmp = "231";
queue<pair<int, int>> q;

int in_map(int x, int y) {
    if(x < 0 || x > t || y < 0 || y >= m) {
        return 0;
    }
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> m >> n >> t;
    n--;

    for(i = 1; i <= t; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 0; i < m; i++) {
        if(arr[t][i] == 0) {
            q.push({t, i});
        }
    }

    while(!q.empty()) {
        int curx = q.front().f, cury = q.front().s;
        
        for(i = -1; i <= 1; i++) {
            if(!in_map(curx - 1, cury + i)) continue;

            if(arr[curx - 1][cury + i] == 0) {
                q.push({curx - 1, cury + i});
                str[curx - 1][cury + i] = str[curx][cury] + tmp[i + 1];
            }

            if(curx - 1 == 0 && cury + i == n) {
                //cout << str[0][n] << "\n";
                for(i = t - 1; i >= 0; i--) {
                    cout << str[0][n][i] << "\n";
                }
                return 0;
            }
        }

        q.pop();
    }

    //while(1);

    return 0;
}