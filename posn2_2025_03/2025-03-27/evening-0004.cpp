#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

#define INT long long

vector<INT> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, d, t, r;
    INT ans = 1;

    cin >> n >> d >> t;

    r = t / d;

    for(i = 0; ; i++) {
        if(((r-1) * (ans-1)) + ans >= n) {
            cout << i;
            return 0;
        }
        ans *= 2;
    }

    return 0;
}