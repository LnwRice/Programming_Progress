#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, q, n;

    cin >> q;

    for(i = 0; i < q; i++) {
        cin >> n;
        printf("%.0Lf\n", (pow((long double)2, n)));
    }

    return 0;
}