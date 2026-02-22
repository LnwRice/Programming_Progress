#include <iostream>
using namespace std;

int find_gcd(int a, int b) {
    if(b == 0) {
        return a;
    }
    return find_gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;
    long long c, tmp;

    cin >> n >> tmp;

    for(i = 1; i < n; i++) {
        cin >> c;
        tmp = tmp * c / find_gcd(tmp, c);
    }

    cout << tmp;

    return 0;
}