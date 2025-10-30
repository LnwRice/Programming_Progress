#include <iostream>
#include <deque>
using namespace std;

int cr[1001];
char cmd;
deque<deque<int>> q;
deque<int> tmp;

void show_() {
    int len = q.size();
    for(int i = 0; i < len; i++) {
        int l = q[i].size();
        for(int j = 0; j < l; j++) {
            cout << q[i][j] << " ";
        }
        cout << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, c, d;
    cin >> n >> m;

    for(i = 0; i < m; i++) {
        cin >> c >> d;
        cr[d] = c;
    }

    while(1) {
        cin.ignore();
        cin >> cmd;

        if(cmd == 'E') {
            cin >> c;
            if(q.size() == 0) {
                q.push_back(tmp);
                q[0].push_back(c);
            }
            else {
                int len = q.size();
                int check = 1;
                for(i = 0; i < len; i++) {
                    if(cr[q[i][0]] == cr[c]) {
                        q[i].push_back(c);
                        check = 0;
                        break;
                    }
                }
                if(check) {
                    q.push_back(tmp);
                    q[len].push_back(c);
                }
            }
        }
        else if(cmd == 'D') {
            if(q.size() == 0) {
                cout << "empty\n";
            }
            else {
                cout << q[0][0] << "\n";
                q[0].pop_front();
                if(q[0].size() == 0) {
                    q.pop_front();
                }
            }
        }
        else if(cmd == 'S') {
            show_();
        }
        else {
            cout << "0";
            break;
        }
    }

    return 0;
}