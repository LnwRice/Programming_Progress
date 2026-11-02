#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

string player[124], prize[124];
int val[124], player_prize_index[124];

struct RANK {
    string name;
    int val;
    string prize;
};
vector<RANK> r;

bool comp(const RANK& a, const RANK& b) {
    return a.val > b.val;
}

int ladder[1024];

string cmd, name;
int rank_;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, q;

    cin >> n >> m >> q;

    for(i = 0; i < n; i++) {
        cin >> player[i];
    }
    for(i = 0; i < n; i++) {
        cin >> prize[i] >> val[i];
        r.push_back({"", val[i], prize[i]});
    }

    for(i = 0; i < m; i++) {
        cin >> ladder[i];
    }

    for(i = 0; i < n; i++) {
        int index = i + 1;
        for(j = 0; j < m; j++) {
            if(ladder[j] == index) {
                index++;
            }
            else if(ladder[j] + 1 == index) {
                index--;
            }
        }
        player_prize_index[i] = index - 1;
        r[index - 1].name = player[i];
    }

    sort(r.begin(), r.end(), comp);

    //cout << q << "\n\n";
    for(i = 0; i < q; i++) {
        cin >> cmd;
        if(cmd == "rank") {
            cin >> rank_;
            cout << r[rank_ - 1].name << " " << r[rank_ - 1].prize << "\n";
        }
        else {
            cin >> name;
            for(j = 0; j < n; j++) {
                if(player[j] == name) break;
                // if(r[i].name == name) break;
            }
            cout << prize[player_prize_index[j]] << " " << val[player_prize_index[j]] << "\n";
            // cout << r[i].prize << " " << r[i].val << "\n";
        }
    }

    return 0;
}