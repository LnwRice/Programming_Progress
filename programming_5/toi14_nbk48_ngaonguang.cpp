#include <bits/stdc++.h>

#define pb push_back
#define f first
#define s second

using namespace std;

typedef long long ll;
typedef pair<ll, ll> pll;
typedef pair<int, int> ii;

const int INF = 1e9;
const int nx = 100005;

int n, q, ep[nx];

int main(int argc, char **argv){
    cin.tie(NULL)->sync_with_stdio(false);
    cin >> n >> q;
    for(int i=1; i<=n; i++){
        int temp; cin >> temp;
        ep[i] = temp+ep[i-1];
    }
    for(int i=n; i>=1; i--){
        if(ep[i]<ep[i-1]){
            ep[i-1] = ep[i];
        }
    }
    while(q--){
        int question; cin >> question;
        cout << upper_bound(ep, ep+n+1, question)-ep-1 << "\n";
    }

    return 0;
}