#include <iostream>
using namespace std;

long long arr[100024];

long long find_gcd(int a, int b) {
    if(b == 0) return a;
    return find_gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    long long n, gcd, ans = 0;

    cin >> n;

    for(i = 0; i < n; i++) cin >> arr[i];

    gcd = arr[0];
    for(i = 1; i < n; i++) {
        gcd = find_gcd(gcd, arr[i]);
    }

    for(i = 0; i < n; i++) {
        ans += arr[i] / gcd;
    }

    cout << ans;

    return 0;
}