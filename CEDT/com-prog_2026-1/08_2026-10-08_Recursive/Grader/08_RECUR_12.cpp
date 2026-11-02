#include <iostream>
#include <cmath>
using namespace std;

int run(int a, int k, int m) {
    if(k == 0) return 1;

    if(k % 2 == 0) {
        return int((a * pow((int(pow(a, k/2)) % m), 2))) % m;
    }
    else {
        return int(pow((int(pow(a, k/2)) % m), 2)) % m;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, k, m;
    cin >> a >> k >> m;

    cout << run(a, k, m);

    return 0;
}