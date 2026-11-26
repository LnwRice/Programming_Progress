#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> arr;
vector<int> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    arr.resize(n, vector<int> (n));
    tmp.resize(n);

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    int Max_c = -1;
    for(i = 0; i < n; i++) {
        int c = 0;
        for(j = 0; j < n; j++) {
            c += arr[i][j];
        }
        tmp[c]++;
        if(Max_c < c) Max_c = c;
    }

    for(i = 0; i <= Max_c; i++) {
        cout << tmp[i] << ' ';
    }

    return 0;
}