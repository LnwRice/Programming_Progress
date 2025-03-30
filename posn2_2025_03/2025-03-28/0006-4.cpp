#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <unordered_map>
using namespace std;

#define INT int

vector<INT> arr;
map<pair<INT, INT>, INT> rice;
//unordered_map<tuple<INT, INT>, INT> rice;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;

    cin >> n;
    arr.resize(n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    INT M = 0, diff;
    for(i = 1; i < n; i++) {
        for(j = i-1; j >= max((INT) 0, M - 1); j--) {
            diff = arr[i] - arr[j];
            rice[{arr[i], diff}] = rice[{arr[i] - diff, diff}] + 1;
            if(rice[{arr[i], diff}] > M) M = rice[{arr[i], diff}];
        }
    }

    cout << M + 1;

    return 0;
}
/*/*
arr[i] ~ -1000 to 2500

/**/