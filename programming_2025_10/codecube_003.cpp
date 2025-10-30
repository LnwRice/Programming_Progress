#include <iostream>
using namespace std;

int find_gcd(int a, int b) {
    if(b == 0) return a;
    return find_gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    long long a, b;

    cin >> a >> b;

    cout << a * b / find_gcd(a, b);

    return 0;
}