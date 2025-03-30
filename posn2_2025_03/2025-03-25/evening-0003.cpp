#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

#define INT long long

vector<pair<INT, INT>> arr;

bool comp_(pair<INT, INT> a, pair<INT, INT> b) {
    if(a.first == b.first) {
        return a.second < b.second;
    }
    return a.first < b.first;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;
    INT x, y, c = 0, M = 0;
    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> x >> y;
        arr.push_back({x, 1});
        arr.push_back({y, -1});
    }
    sort(arr.begin(), arr.end(), comp_);

    int len = arr.size();
    for(i = 0; i < len; i++) {
        c += arr[i].second;
        if(M < c) M = c;
    }

    cout << M;

    return 0;
}