#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

struct RICE {
    int finish_time;
    int idx;

    bool operator<(const RICE& a) const {
        if(finish_time != a.finish_time) return finish_time > a.finish_time;
        return idx > a.idx;
    }
};

// time, idx
priority_queue<RICE> pq;

vector<int> t;

void print_pq() {
    priority_queue<RICE> tmp = pq;
    while(!tmp.empty()) {
        cout << tmp.top().finish_time << tmp.top().idx << ", ";
        tmp.pop();
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;
    
    cin >> n >> m;

    if(m <= n) {
        for(i = 0; i < m; i++) {
            cout << "0\n";
        }
        return 0;
    }

    t.resize(n);
    for(i = 0; i < n; i++) {
        cin >> t[i];
    }
    sort(t.begin(), t.end());

    for(i = 0; i < n; i++) {
        pq.push({t[i], i});
        cout << "0\n";
    }
    // print_pq();

    for(i = n; i < m; i++) {
        int idx = pq.top().idx;
        int next_finish_time = pq.top().finish_time + t[idx];
        cout << pq.top().finish_time << "\n";
        pq.pop();
        pq.push({next_finish_time, idx});
    }

    return 0;
}