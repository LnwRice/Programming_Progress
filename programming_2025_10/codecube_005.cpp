#include <iostream>
using namespace std;

long long arr[100024];

long long find_gcd(long long a, long long b) {
    if(b == 0) return a;
    return find_gcd(b, a % b);
}

long long find_lcm(long long a, long long b) {
    long long mul = a * b;
    return mul / find_gcd(a, b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;
    long long gcd, mul, lcm;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    lcm = arr[0];
    for(i = 1; i < n; i++) {
        lcm = find_lcm(lcm, arr[i]);
    }

    cout << lcm;

    return 0;
}