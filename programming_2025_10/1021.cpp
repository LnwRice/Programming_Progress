#include <iostream>
#include <deque>
using namespace std;

char cmd;
deque<int> q;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, d;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin.ignore();
        cin >> cmd;
        if(cmd == 'P') {
            cin >> d;
            q.push_back(d);
        }
        else if(cmd == 'Q') {
            if(q.size() == 0) {
                cout << "-1\n";
            }
            else {
                cout << q.front() << "\n";
                q.pop_front();
            }
        }
    }



    return 0;
}