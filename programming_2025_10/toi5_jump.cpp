#include <iostream>
#include <queue>
using namespace std;

queue<int> q;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, x, M = 0, c = 0;

    cin >> n >> k;

    for(i = 0; i < n; i++) {
        cin >> x;
        q.push(x);
        c++;
        while(q.front() + k < x) {
            q.pop();
            c--;
        }
        if(M < c - 1) M = c - 1;
    }

    cout << M;

    return 0;
}

/*/*
10 6
3
6
7
9
10
13
16
18
19
20
/**/