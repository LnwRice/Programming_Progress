#include <iostream>
#include <deque>
#include <vector>
using namespace std;

int cr[1001], p = 0;
vector<deque<int>> q(1001);
char str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, r, c, tmp;

    cin >> r >> n;

    for(i = 0; i < n; i++) {
        cin >> c >> tmp;
        cr[tmp] = c;
    }

    while(1) {
        cin.ignore();
        cin >> str;

        if(str == 'E') {
            cin >> tmp;
            if(q[p].size() == 0) {
                q[p].push_back(tmp);
            }
            else {
                c = 1;
                for(i = p; q[i].size() != 0; i++) {
                    if(cr[q[i][0]] == cr[tmp]) {
                        q[i].push_back(tmp);
                        c = 0;
                        break;
                    }
                }
                if(c) {
                    q[i].push_back(tmp);
                }
            }
        }
        else if (str == 'D') {
            if(q[p].size() == 0) {
                cout << "empty\n";
            }
            else {
                cout << q[p][0] << "\n";
                q[p].pop_front();
                if(q[p].size() == 0) {
                    p++;
                }
            }
        }
        else {
            cout << "0\n";
            break;
        }
    }

    return 0;
}