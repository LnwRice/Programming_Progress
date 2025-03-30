#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 20000000000000024
#define INT long long

vector<INT> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;
    INT m = MAX_INT, M = -MAX_INT, c, d, total = 0;

    cin >> n;
    arr.resize(n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
        total += arr[i];
    }

    c = 0;
    d = 0;
    for(i = 0; i < n; i++) {
        c += arr[i];
        d += arr[i];
        if(M < c) M = c;
        if(m > d) m = d;
        if(c < 0) c = 0;
        if(d > 0) d = 0;
    }

    //cout << total << " " << m << " " << M;

    if(total - m != 0) {
        cout << max(total-m, M);
        return 0;
    }
    cout << max(m, M);

    return 0;
}