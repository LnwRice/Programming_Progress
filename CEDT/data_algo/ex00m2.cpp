#include <iostream>
#include <queue>
#include <set>
#include <algorithm>
#include <vector>
#include <unordered_map>
using namespace std;

#define debug 0

struct RICE {
    int val;
    int user;

    bool operator<(const RICE &a) const {
        if(val != a.val) return val > a.val;
        return user > a.user;
    }
};

bool comp_lower(const RICE &a, int id) {
    return id <= a.user;
}

// map[{user, bid}] = val
vector<vector<int>> val;
vector<set<RICE>> bid;
vector<int> arr;
char cmd;

vector<vector<int>> ans;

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

    bid.resize(n + 1);
    val.resize(m + 1, vector<int> (n + 1, 0));
    int U, I, V;
    for(i = 0; i < a; i++) {
        cin >> cmd;

        if(cmd == 'B') {
            cin >> U >> I >> V;
            if(debug) cout << "Old bid value: " << val[U][I] << "\n";

            if(val[U][I] > 0) {
                // auto it = bid[I].lower_bound({val[U][I], U});
                // cout << it->val << " " << it->user << "\n";
                // cout << val[U][I] << "\n";
                bid[I].erase({val[U][I], U});
            }

            val[U][I] = V;
            // cout << val[U][I] << "\n";
            bid[I].insert({V, U});
        }
        else if(cmd == 'W') {
            cin >> U >> I;
            if(val[U][I] > 0) {
                bid[I].erase({val[U][I], U});
                val[U][I] = 0;
            }
        }
    }

    ans.resize(m + 1);
    for(i = 1; i <= n; i++) {
        auto it = bid[i].begin();
        if(debug) cout << "Item " << i << ", " << arr[i] << ": \n";
        for(j = 0; j < arr[i] && it != bid[i].end(); j++) {
            if(debug) cout << j << ": ";
            if(debug) cout << (*it).user << " ";
            ans[(*it).user].push_back(i);
            it++;
        }
        if(debug) cout << "\n";
    }

    for(i = 1; i <= m; i++) {
        if(ans[i].size() == 0) {
            cout << "NONE\n";
            continue;
        }

        for(j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}