#include <iostream>
using namespace std;

#define debug 0

int n, m, arr[2012];

int run(int mid) {
    if(debug) cout << mid << ": ";
    int c = 0, cn = 0;
    for(int i = 0; i < n; i++) {
        c += arr[i];
        if(c >= mid) {
            if(debug) cout << i << " ";
            cn++;
            if(c == mid) {
                c = 0;
            }
            else {
                c = arr[i];
            }
        }
    }
    if(c > 0) cn++;
    if(debug) cout << "\n";

    return cn;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, sum = 0, M = 0;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];

        if(M < arr[i]) M = arr[i];
    }

    int start = M, mid, end = sum + 1, ans;
    while(start <= end) {
        mid = (start + end) / 2;

        int cn = run(mid);

        if(debug) cout << cn << "\n";
        if(cn > m) {
            start = mid + 1;
        }
        else {
            ans = mid;
            end = mid - 1;
        }

    }

    cout << ans;

    return 0;
}

/*/*

5 2
1 1 1 2 9

6 3
2 2 2 0 0 0

6 2
2 2 0 2 2 2

6 3
2 0 2 2 2 2

11 2
2 2 2 2 2 2 2 2 2 2 0

5 3
3 8 1 9 1

6 5
13 13 13 13 12 1

6 5
13 13 13 13 13 1

6 3
1 2 3 2 3 2

/**/