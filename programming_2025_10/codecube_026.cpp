#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> in, out;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, a, b, c = 0, M = 0, ans = 0;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> a >> b;
        in.push_back(a);
        out.push_back(b);
        if(M < b) M = b;
    }

    sort(in.begin(), in.end());
    sort(out.begin(), out.end());

    auto it = in.begin(), it2 = out.begin();
    for(i = 0; i <= M; i++) {
        for(; it < in.end(); it++) {
            if(*it > i) break;
            c++;
        }
        for(; it2 < out.end(); it2++) {
            if(*it2 > i) break;
            c--;
        }
        if(ans < c) ans = c;
    }

    cout << ans;

    return 0;
}