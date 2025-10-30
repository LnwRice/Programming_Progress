#include <iostream>
#include <deque>
using namespace std;

int cr[1012];

deque<deque<int>> q;
deque<int> dq;

void show_() {
    int i, j, len = q.size();
    for(i = 0; i < len; i++) {
        int l = q[i].size();
        for(j = 0; j < l; j++) {
            cout << q[i][j] << " ";
        }
        //cout << "\n";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, a, b, c;

    cin >> n >> m;

    for(i = 0; i < m; i++) {
        cin >> a >> b;
        cr[b] = a;
    }

    char cmd;
    while(1) {
        cin.ignore();
        cin >> cmd;
        if(cmd == 'E') {
            cin >> c;
            int len = q.size(), tmp = 1;
            for(i = 0; i < len; i++) {
                //cout << q[i][0]  << " " << cr[q[i][0]] << "\n";
                if(cr[q[i][0]] == cr[c]) {
                    q[i].push_back(c);
                    tmp = 0;
                    break;
                }
            }
            if(tmp) {
                q.push_back(dq);
                q[q.size() - 1].push_back(c);
            }
        }
        else if(cmd == 'D') {
            //show_();
            if(q.empty()) {
                cout << "empty\n";
                continue;
            }
            cout << q[0][0] << "\n";
            q[0].pop_front();
            if(q[0].empty()) {
                q.pop_front();
            }
        }
        else {
            cout << "0";
            break;
        }
    }

    return 0;
}