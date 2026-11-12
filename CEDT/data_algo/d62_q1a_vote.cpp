#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

unordered_map<string, int> arr;
string name;

vector<pair<int, string>> ans;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> name;
        arr[name]++;
    }

    for(auto p : arr) {
        //cout << p.first << " " << p.second << "\n";
        ans.push_back({p.second * -1, p.first});
    }
    sort(ans.begin(), ans.end());

    cout << ((int)m > (int)ans.size() ? (ans.end()-1)->first * -1 : ans[m - 1].first * -1);

    return 0;
}