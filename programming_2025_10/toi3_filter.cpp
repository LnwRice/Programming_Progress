#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

vector<int> in, out;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, w, h, n, a, b, c = 0, full = 0, half = 0;

    cin >> w >> h >> n;

    for(i = 0; i < n; i++) {
        cin >> a >> b;
        in.push_back(a);
        out.push_back(a + b);
    }
    sort(in.begin(), in.end());
    sort(out.begin(), out.end());

    j = 0;
    k = 0;
    for(i = 0; i < w; i++) {
        while(j < n && in[j] <= i) {
            c++;
            j++;
        }
        while(k < n && out[k] <= i) {
            c--;
            k++;
        }

        if(c == 0) {
            full++;
        }
        if(c == 1) {
            half++;
        }
    }

    cout << full * h << " " << half * h;

    return 0;
}