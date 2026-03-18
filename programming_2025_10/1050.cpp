#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <map>
using namespace std;

int n, p;
vector<int> tar;
vector<vector<int>> arr;
//vector<vector<vector<int>>> tmp(10, vector<vector<int>> (100012));
vector<map<int, vector<int>>> tmp(11);
set<int> s;

int is_the_same(vector<int> a, vector<int> b) {
    int c = 0;
    for(int j = 0; j < p; j++) {
        if(a[j] == b[j]) {
            c++;
        }
    }
    if(c == p) {
        return 1;
    }
    return 0;
}

int is_tar(vector<int> a, vector<int> b, vector<int> tar) {
    int c = 0;
    for(int j = 0; j < p; j++) {
        if(a[j] + b[j] == tar[j]) {
            c++;
        }
    }
    if(c == p) {
        return 1;
    }
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> p;

    tar.resize(p);
    arr.resize(n, vector<int> (p));
    for(i = 0; i < n; i++) {
        for(j = 0; j < p; j++) {
            cin >> arr[i][j];
            //tmp[j][arr[i][j]].push_back(i);
            tmp[j][arr[i][j]].push_back(i);
        }
    }

    for(i = 0; i < p; i++) {
        cin >> tar[i];
    }

    /*/*
    for(i = 0; i < n; i++) {
        int c = 0;
        for(j = 0; j < p; j++) {
            if(arr[i][j] == tar[j]) {
                c++;
            }
        }
        if(c == p) {
            cout << i + 1;
            return 0;
        }
    }
    /**/

    for(i = 0; i < n; i++) {
        if(is_the_same(arr[i], tar)) {
            cout << i + 1;
            return 0;
        }
    }

    for(i = 0; i < n; i++) {
        // cur = arr[i]
        vector<int> v;
        for(j = 0; j < p; j++) {
            // สารที่ i คุณสมบัติ j
            if(tar[j] - arr[i][j] < 0) break;
            if(tmp[j][tar[j] - arr[i][j]].empty()) break;

            if(v.empty()) {
                v = tmp[j][tar[j] - arr[i][j]];
                sort(v.begin(), v.end());
            }
            else {
                vector<int> cur = tmp[j][tar[j] - arr[i][j]];
                sort(cur.begin(), cur.end());
                vector<int> res;
                set_intersection(v.begin(), v.end(), cur.begin(), cur.end(), back_inserter(res));
                v = res;
            }
        }
        if(v.size() == 1) {
            int ans = v[0];
            cout << min(i + 1, ans + 1) << " " << max(i + 1, ans + 1);
            return 0;
        }
    }

    cout << "NO";

    return 0;
}