#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

#define pii pair<int, int>

int n, m, k, l;
vector<int> cannon;
priority_queue<pii, vector<pii>, greater<pii>> pq;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, c;

    cin >> n >> m >> k >> l;

    cannon.resize(n);
    for(i = 0; i < n; i++) {
        cin >> c;
        cannon[i] = c;
    }
    sort(cannon.begin(), cannon.end());
    
    for(i = 0; i < k; i++) {
        int sum = 0;
        for(j = 0; j < m; j++) {
            cin >> c;
            auto it = lower_bound(cannon.begin(), cannon.end(), c - l);
            auto it2 = upper_bound(cannon.begin(), cannon.end(), c + l);
            
            if(it != cannon.end()) pq.push({it - cannon.begin(), 1});
            if(it2 != cannon.end()) pq.push({it2 - cannon.begin(), -1});
        }

        c = 0;
        int prevx = -1, nx;
        while(!pq.empty()) {
            int x = pq.top().first, val = pq.top().second;
            pq.pop();
            if(!pq.empty()) nx = pq.top().first;

            //cout << x << " " << val << "\n";

            c += val;
            if(!pq.empty() && x == nx) continue;

            //cout << " " << prevx << " " << x << " " << nx << ", " << c << "\n";
            if(pq.empty() && c > 0) {
                sum += n - x;
            }
            else if(c > 0) {
                sum += nx - x;
            }

            prevx = x;
        }

        cout << sum << "\n";
    }
    
    return 0;
}

/*/*

3 2 1 100
100 300 500
200 600

/**/