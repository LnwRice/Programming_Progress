#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
using namespace std;

#define x first
#define y second

vector<vector<pair<int, int>>> v(50024);

void show_(priority_queue<int> q) {
    priority_queue<int> pq = q;
    int len = pq.size();
    cout << "\n";
    for(int i = 0; i < len; i++) {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, a, b, c, M = 0;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> a >> b >> c;
        if(M < a) M = a;
        v[a].push_back({b, b + c - 1});
    }

    for(i = 1; i <= M; i++) {
        sort(v[i].begin(), v[i].end());
    }
    
    for(i = 1; i <= M; i++) {
        priority_queue<int> q;
        int len = v[i].size();
        for(j = 1, k = 0; j <= 70; j++) {
            //if(!q.empty()) cout << q.top();
            for( ; k < len; k++) {
                if(v[i][k].x > j) break;
                q.push(v[i][k].y);
            }
            while(!q.empty() && q.top() < j) {
                //cout << q.top();
                q.pop();
            }
            if(!q.empty()) {
                cout << "x";
            }
            else {
                cout << "o";
            }
        }
        //show_(q);
        cout << "\n";
    }

    return 0;
}