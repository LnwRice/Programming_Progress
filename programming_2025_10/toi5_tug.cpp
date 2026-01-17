#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int t[2048], t2[2048];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> t[i];
    }
    for(i = 0; i < n; i++) {
        cin >> t2[i];
    }

    sort(t, t + n);
    sort(t2, t2 + n);

    /*/*
    for(i = 0; i < n; i++) {
        cout << t[i] << " ";
    }
    cout << "\n";
    for(i = 0; i < n; i++) {
        cout << t2[i] << " ";
    }
    /**/
    
    int sum = 0;

    for(i = 0; i < n; i++) {
        sum += abs(t[i] - t2[i]);
    }

    cout << sum;

    return 0;
}