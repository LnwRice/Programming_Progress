#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX 500002

int t[MAX], h[MAX];

bool comp(int a, int b) {
    if(a > b) return true;
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, M = 0;
    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> t[i];
    }
    for(i = 0; i < n; i++) {
        cin >> h[i];
    }

    sort(t, t + n);
    sort(h, h + n, comp);

    for(i = 0; i < n; i++) {
        h[i] += t[i];
    }

    sort(h, h + n);

    for(i = 0; i < n - 1; i++) {
        M += h[i+1] - h[i];
    }

    cout << M;

    return 0;
}