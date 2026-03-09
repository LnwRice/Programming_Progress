#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000124124
#define pii pair<int, long long>

vector<vector<pii>> tmp;
vector<vector<int>> arr;
int n, m, dir[3][2] = {{1, 1}, {1, 0}, {1, -1}};

int in_map(int x, int y) {
    return x >= 0 && x < n && y >= x % 2 && y < m + (x % 2);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    
    cin >> n >> m;
    tmp.resize(n + 1, vector<pii> (m + 1, {0, 0}));
    arr.resize(n + 1, vector<int> (m + 1, 0));

    for(i = 0; i < n; i++) {
        for(j = i % 2; j < m + (i % 2); j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 0; i < m; i++) {
        tmp[0][i] = {arr[0][i], 1};
    }

    for(i = 0; i < n - 1; i++) {
        for(j = i % 2; j < m + (i % 2); j++) {
            for(k = i % 2; k < 2 + (i % 2); k++) {
                int x = i + dir[k][0], y = j + dir[k][1];
                if(!in_map(x, y)) continue;

                if(tmp[x][y].first < tmp[i][j].first + arr[x][y]) {
                    tmp[x][y].first = tmp[i][j].first + arr[x][y];
                    tmp[x][y].second = tmp[i][j].second;
                }
                else if(tmp[x][y].first == tmp[i][j].first + arr[x][y]) {
                    tmp[x][y].second += tmp[i][j].second;
                }
            }
        }
    }

    int M = 0;
    for(i = n-1, j = i % 2; j < m + (i % 2); j++) {
        if(M < tmp[i][j].first) {
            M = tmp[i][j].first;
        }
    }

    long long sum = 0;
    for(i = n-1, j = i % 2; j < m + (i % 2); j++) {
        if(M == tmp[i][j].first) {
            sum += tmp[i][j].second;
        }
    }

    cout << M << " " << sum;

    return 0;
}

/*/*

5 4
8 10 25 3
 4 12 33 1
4 51 13 4
 1 20 11 12
1 5 6 25

4 3
0 10 10
 0 14 0
0 17 17
 0 20 0

7 5
10 8 25 13 16
4 23 12 1 14
14 17 0 11 26
6 3 3 8 10
4 5 16 5 14
8 4 4 1 7
8 3 1 4 5

3 3
1 1 1
 1 1 1
1 1 1

/**/