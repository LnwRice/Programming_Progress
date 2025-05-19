#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> arr(101, vector<int>(101));
vector<vector<vector<int>>> tmp(101, vector<vector<int>>(101, vector<int>(101)));

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;

    cin >> n;
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    //เริ่ม 1, ยาว 2, จบ 3
    for(i = 0; i < n; i++) {
        for(j = i; j < n; j++) {
            tmp[i][j][0] = arr[j][0];
            for(k = 1; k < n; k++) {
                tmp[i][j][k] = tmp[i][j][k-1] + arr[j][k];
            }
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cout << tmp[1][i][j] << " ";
        }
        cout << "\n";
    }


    return 0;
}