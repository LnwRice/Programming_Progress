#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<vector<pair<char, int>>> v(32);
vector<pair<char, int>> path;

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, dis;
    string a, b;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> a >> b >> dis;
        if(a >= "a" && a <= "z") {
            v[a[0] - 'a'].emplace_back(b[0], dis);
        }
        else if(a == "X") {
            v[26].emplace_back(b[0], dis);
        }
        else if(a == "Y") {
            v[27].emplace_back(b[0], dis);
        }
    }
    
    path.emplace_back('X', 0);

    while(1) {
        if(path.empty()) {
            cout << "broken";
            return 0;
        }

        int path_num = path.back().first - 'a';
        if(path_num < 0) path_num = path_num + 'a' - 'X' + 26;

        if(path_num == 'Y') {
            break;
        }

        if(v[path_num].empty()) {
            path.pop_back();
            continue;
        }
        path.emplace_back(v[path_num].back());
        v[path_num].pop_back();

        for(auto it = path.begin(); it < path.end(); it++) {
            cout << it->first << " " << it->second << "\n";
        }
        cout << "\n";
    }

    for(auto it = path.begin(); it < path.end(); it++) {
        cout << it->first << " " << it->second << "\n";
    }
    cout << "\n";

    return 0;
}