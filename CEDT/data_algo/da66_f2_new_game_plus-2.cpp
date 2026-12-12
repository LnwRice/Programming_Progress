#include <iostream>
#include <vector>
using namespace std;

#define MOD 100000007

int n, m;
vector<vector<int>> arr;
vector<vector<vector<int>>> tmp;

void show_tmp() {
    for(int k = 0;  k < 3; k++) {
        cout << "\n-----\n";
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                cout << tmp[i][j][k] << " ";
            }
            cout << "\n";
        }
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
    tmp.assign(n, vector<vector<int>> (m, vector<int> (3, 0)));
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
            // arr[i][j] = 0;
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < 3; j++) {
            tmp[i][0][j] = (arr[i][0] + 1) % 2;
        }
    }

    for(i = 0; i < n; i++) {
        if(arr[i][1] == 1) continue;
        if(in_map(i+1, 0)) tmp[i][1][0] = tmp[i+1][0][0];
        if(in_map(i, 0)) tmp[i][1][1] = tmp[i][0][1];
        if(in_map(i-1, 0)) tmp[i][1][2] = tmp[i-1][0][2];
    }

    for(i = 2; i < m; i++) {
        for(j = 0; j < n; j++) {
            if(arr[j][i] == 1) continue;

            if(in_map(j+1, i-1)) tmp[j][i][0] += tmp[j+1][i-1][1];
            if(in_map(j+1, i-1)) tmp[j][i][0] += tmp[j+1][i-1][2];
            tmp[j][i][0] %= MOD;

            if(in_map(j, i-1)) tmp[j][i][1] += tmp[j][i-1][0];
            if(in_map(j, i-1)) tmp[j][i][1] += tmp[j][i-1][2];
            tmp[j][i][1] %= MOD;

            if(in_map(j-1, i-1)) tmp[j][i][2] += tmp[j-1][i-1][0];
            if(in_map(j-1, i-1)) tmp[j][i][2] += tmp[j-1][i-1][1];
            tmp[j][i][2] %= MOD;
        }
    }

    int sum = 0;
    for(i = 0; i < n; i++) {
        for(j = 0; j < 3; j++) sum += tmp[i][m-1][j];
        sum %= MOD;
    }

    // show_tmp();

    cout << sum;

    return 0;
}