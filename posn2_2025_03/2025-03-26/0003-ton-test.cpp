#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define INT int
vector<vector<int>> arr;

vector<int> r;

bool comp_(int a, int b) {
    return a > b;
}

int n, m;
int in_map(int x, int y) {
    if(x >= 1 && x <= n && y >= 1 && y <= m) return 1;
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;

    cin >> n >> m;
    arr.resize(n+2);
    for(i = 0; i <= n; i++) arr[i].resize(m+2);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> tmp(n+2, vector<int> (m+2, 0));

    INT M = 0;
    for(i = 2; i <= m; i++) {
        for(j = 1; j <= n; j++) {
            //cout << i << " " << j << endl;
            for(k = -1; k <= 1; k++) {
                if(in_map(j+k, i-1)) {
                    if(arr[j+k][i-1] < arr[j][i]) {
                        //r.push_back(tmp[j+k][i-1]);
                        tmp[j][i] = max(tmp[j][i], tmp[j+k][i-1] + 1);
                    }
                }
            }
            //if(r.empty()) continue;
            //sort(r.begin(), r.end(), comp_);
            //for(auto num : r) cout << num;
            //cout << endl;

            //cout << j << " " << i << " " << r[0] << endl;
            if(tmp[j][i] > M) M = tmp[j][i];
            r.clear();

        }
    }
    /*/*/
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    /**/
    cout << M;


    return 0;
}