#include <iostream>
#include <set>
#include <algorithm>
#include <map>
#include <vector>
using namespace std;
#define a first
#define b second

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, t, q, n, x, y;
    cin >> t >> q;

    map<vector<pair<int, int>>, int> arr;

    for(i = 0; i < t; i++) {
        cin >> n;
        vector<pair<int, int>> vec;
        for(j = 0; j < n - 1; j++) {
            cin >> x >> y;
            if(x > y) {
                swap(x, y);
            }
            //cout << x << " " << y << endl;
            vec.push_back({x, y});
            //cout << vec[0].a << endl;
        }
        sort(vec.begin(), vec.end());
        if(arr.find(vec) != arr.end()) {
            arr[vec]++;
        }
        else {
            arr.emplace(vec, 1);
        }
        vec.clear();
    }

    for(i = 0; i < q; i++) {
        cin >> n;
        vector<pair<int, int>> vec;
        for(j = 0; j < n - 1; j++) {
            cin >> x >> y;
            if(x > y) {
                swap(x, y);
            }
            vec.push_back({x, y});
        }
        sort(vec.begin(), vec.end());
        if(arr.find(vec) != arr.end()) {
            cout << arr[vec] << "\n";
        }
        else {
            cout << "0" << "\n";
        }
        vec.clear();
    }

    return 0;
}
