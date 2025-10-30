#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000000024

void show_(vector<vector<int>> tmp) {
    int len = tmp.size();
    for(int i = 0; i < len; i++) {
        int l = tmp[i].size();
        for(int j = 0; j < l; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
}

void show_arr(vector<int> tmp) {
    int len = tmp.size();
    for(int i = 0; i < len; i++) {
        cout << tmp[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, l, n, m, a, b;

    cin >> k >> n >> m;

    vector<vector<int>> v(n, vector<int>());
    vector<int> arr(n + 1, MAX_INT);
    arr[1] = 0;

    for(i = 0; i < m; i++) {
        cin >> a >> b;
        v[a].push_back(b);
    }
    
    for(i = 1; i <= k; i++) {
        for(j = 1; j < n; j++) {
            if(arr[j] != MAX_INT) {
                int len = v[j].size();
                for(l = 0; l < len; l++) {
                    arr[v[j][l]] = min(arr[v[j][l]], arr[j] + 1);
                }
            }
        }
    }

    //show_arr(arr);

    for(i = n; i >= 0; i--) {
        if(arr[i] != MAX_INT && arr[i] <= k) {
            cout << i;
            break;
        }
    }

    return 0;
}


//arr[k][n] = จำนวนก้าว