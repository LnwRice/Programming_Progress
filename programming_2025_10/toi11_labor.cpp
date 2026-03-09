#include <iostream>
#include <algorithm>
#include <set>
#include <vector>
using namespace std;

#define ll long long

ll n, m;
vector<ll> t, tmp;

ll find_gcd(ll a, ll b) {
    if(b == 0) return a;
    return find_gcd(b, a % b);
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> m >> n;

    t.resize(m);
    tmp.resize(m);
    for(i = 0; i < m; i++) {
        cin >> t[i];
    }

    sort(t.begin(), t.end());

    ll lcm = t[0], gcd;
    tmp[0] = t[0];
    for(i = 1; i < m; i++) {
        gcd = find_gcd(lcm, t[i]);
        lcm *= t[i];
        lcm /= gcd;
        tmp[i] = lcm;
    }

    //ต่อ 1 รอบ
    ll sum = 0;
    for(i = 0; i < m; i++) {
        sum += lcm / t[i];
    }

    ll ans = (ll)n / sum * sum, fr = n - ans;
    cout << sum << " " << lcm << " " << ans << " " << fr << "\n";

    int start, mid, end;
    for(start = 0, end = m; ; ) {
        mid = (start + end) / 2;
        if(mid <= start || mid == m) break;

        ll c = 0;
        for(i = 0; i <= mid; i++) {
            //cout << i << "\n";
            c += tmp[mid] / t[i];
        }

        if(c > fr) {
            end = mid;
        }  
        else if(c < fr) {
            start = mid + 1;
        }
        else {
            //cout << c << "\n";
            cout << ((ans / sum) * lcm) + (t[mid]);
            return 0;
        }
    }

    cout << mid;

    return 0;
}

/*/*

3 4
2 6 13
ans: 6

3 9
2 6 13
ans: 13

3 62
2 6 13
ans: 84

4 6
2 3 6 13
ans: 13

/**/