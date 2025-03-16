#include <iostream>
using namespace std;

int gcd_(int a, int b) {
    if(b == 0) {
        return a;
    }
    return gcd_(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int a, b;

    cin >> a >> b;
    cout << gcd_(a, b);

    return 0;
}