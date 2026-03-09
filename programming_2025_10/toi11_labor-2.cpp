#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define ll long long
#define MAX_LL (ll)1023456789123456789

ll n, m;
vector<ll> t;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> m >> n;

    t.resize(m);
    for(i = 0; i < m; i++) {
        cin >> t[i];
    }
    sort(t.begin(), t.end());

    ll start = 0, mid, end = MAX_LL;
    while(1) {
        mid = (start + end) / 2;
        if(mid <= start) break;

        ll c = 0;
        for(i = 0; i < m; i++) {
            if(t[i] > mid) break;
            c += (ll) mid / t[i];
        }

        if(c >= n) {
            end = mid;
        }
        else if(c < n) {
            start = mid + 1;
        }
    }

    
    ll c = 0;
    for(i = 0; i < m; i++) {
        if(t[i] > mid) break;
        c += (ll) mid / t[i];
    }

    //cout << c << "\n";

    if(c < n) mid++;

    cout << mid;

    return 0;
}