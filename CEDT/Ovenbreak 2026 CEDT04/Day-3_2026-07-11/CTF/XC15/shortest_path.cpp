#include <iostream>
#include <map>
#include <vector>
#include <string>
using namespace std;

map<string, vector<string>> path;
string a, b;

map<string, int> tmp;
map<string, bool> used;
map<string, vector<string>> ans_path;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 117, m;

    // n = 5;

    for(i = 0; i < n; i++) {
        cin >> a >> b;
        path[a].push_back(b);
    }

    tmp["Alpha01"] = 0;
    while(1) {
        int min_ = 2000124124;
        string cur = "";
        for(auto r : path) {
            if(used[r.first]) continue;
            if(tmp.find(r.first) == tmp.end()) continue;
            if(min_ > tmp.at(r.first)) {
                min_ = tmp.at(r.first);
                cur = r.first;
            }
        }
        if(cur == "") break;
        used[cur] = 1;

        cout << "min: " << min_ << " " << cur << '\n';

        for(auto r : path[cur]) {
            if(tmp.find(r) == tmp.end() || tmp.at(r) > min_ + 1) {
                tmp[r] = min_ + 1;
                ans_path[r] = ans_path[cur];
                ans_path[r].push_back(cur);
            }
        }
    }

    cout << tmp["Ranger70"] << "\n";
    for(auto r : ans_path["Ranger70"]) {
        cout << r << "->";
    }
    cout << "Ranger70";

    return 0;
}