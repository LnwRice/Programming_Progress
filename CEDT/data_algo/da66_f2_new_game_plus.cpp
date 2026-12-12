#include <iostream>
#include <vector>
using namespace std;

#define MOD 100000007

int n, m;
vector<vector<int>> arr, tmp;

void show_tmp() {
    cout << "\n-----\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
}

bool in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= m) return 0;
    return 1;
}

int dir[3][2] = {{1, 1}, {0, 1}, {-1, 1}};
int prev_dir[3][2] = {{1, -1}, {0, -1}, {-1, -1}};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;

    arr.resize(n, vector<int> (m));
    tmp.assign(n, vector<int> (m, 0));
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            // cin >> arr[i][j];
            arr[i][j] = 0;
        }
    }

    for(i = 0; i < n; i++) {
        tmp[i][0] = (arr[i][0] + 1) % 2;

        for(j = 0; j < 3; j++) {
            int new_x = i + dir[j][0];
            if(!in_map(new_x, 1)) continue;
            if(arr[new_x][1] == 1) continue;
            tmp[new_x][1] += tmp[i][0];
        }
    }

    for(i = 2; i < m; i++) {
        for(j = 0; j < n; j++) {
            if(arr[j][i] == 1) continue;

            for(k = 0; k < 3; k++) {
                int prev_x = j + dir[k][0];
                if(!in_map(prev_x, i - 2)) continue;
                tmp[j][i] += 2 * tmp[prev_x][i - 2];
            }

            if(!in_map(j-1, i-1) || arr[j-1][i-1] == 1) {
                if(in_map(j-1, i-2)) tmp[j][i] -= tmp[j-1][i-2];
                if(in_map(j, i-2)) tmp[j][i] -= tmp[j][i-2];
            }
            if(!in_map(j, i-1) || arr[j][i-1] == 1) {
                if(in_map(j-1, i-2)) tmp[j][i] -= tmp[j-1][i-2];
                if(in_map(j+1, i-2)) tmp[j][i] -= tmp[j+1][i-2];
            }
            if(!in_map(j+1, i-1) || arr[j+1][i-1] == 1) {
                if(in_map(j, i-2)) tmp[j][i] -= tmp[j][i-2];
                if(in_map(j+1, i-2)) tmp[j][i] -= tmp[j+1][i-2];
            }

            tmp[j][i] %= MOD;
        }
    }

    int sum = 0;
    for(i = 0; i < n; i++) {
        sum += tmp[i][m-1];
        sum %= MOD;
    }

    show_tmp();

    cout << sum;

    return 0;
}