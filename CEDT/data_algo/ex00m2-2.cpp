#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

//เพราะบาง user อาจไม่บิด เลยใช้ map
vector<unordered_map<int, int>> bid;
vector<int> arr;
char cmd;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, a;

    cin >> n >> m >> a;

    arr.resize(n + 1);
    for(i = 1; i <= n; i++) {
        cin >> arr[i];
    }

    int U, I, V;
    bid.resize(n + 1);
    for(i = 0; i < a; i++) {
        cin >> cmd;
        if(cmd == 'B') {
            cin >> U >> I >> V;
            bid[I][U] = V;
        }
        if(cmd == 'W') {
            cin >> U >> I;
            bid[I].erase(U);
        }
    }

    //n item, m คน
    vector<vector<int>> ans(m + 1);
    for(i = 1; i <= n; i++) {
        vector<pair<int, int>> tmp;
        for(auto v : bid[i]) {
            // V, U
            tmp.push_back({v.second, v.first});
        }
        sort(tmp.begin(), tmp.end());
        for(j = tmp.size() - 1, k = 0; j >= 0 && k < arr[i]; j--, k++) {
            ans[tmp[j].second].push_back(i);
        }
    }

    for(i = 1; i <= m; i++) {
        if(ans[i].size() == 0) {
            cout << "NONE\n";
            continue;
        }
        for(auto u : ans[i]) {
            cout << u << " ";
        }
        cout << "\n";
    }

    return 0;
}