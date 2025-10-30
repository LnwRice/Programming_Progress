#include <iostream>
#include <queue>
using namespace std;

priority_queue<int> q;
char cmd;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin.ignore();
        cin >> cmd;
        if(cmd == 'P') {
            cin >> c;
            q.push(c);
        }
        else {
            if(q.size() == 0) {
                cout << "-1\n";
                continue;
            }
            cout << q.top() << "\n";
            q.pop();
        }
    }

    return 0;
}