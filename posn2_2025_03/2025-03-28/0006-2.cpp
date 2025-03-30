#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

vector<vector<int>> tmp(1002, vector<int> (1002));
set<int> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, x;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> x;
        arr.insert(x);
    }
    /*/*
    for(auto num : arr) {
        cout << num << " ";
    }
    cout << endl;
    /**/

    int M = 0;
    i = 1;
    for(auto it = arr.begin(); it != arr.end(); it++) {
        for(auto j = next(it, 1); j != arr.end(); j++) {
            tmp[i][(*(j)) - (*(it))] += tmp[i-1][(*(j)) - (*(it))] + 1;
            if(tmp[i][(*(j)) - (*(it))] > M) M = tmp[i][(*(j)) - (*(it))];
        }
        i++;
    }
    /*/*
    i--;
    for(j = 0; j < 1002; j++) {
        if(tmp[i][j] == 0) continue;
        cout << j << " : " << tmp[i][j] << endl;
    }
    /**/
    cout << M + 1;

    return 0;
}