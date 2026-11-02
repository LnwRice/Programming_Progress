#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, n;

    cin >> n;

    for(i = 2; i <= n; i++) {
        while(n % i == 0) {
            cout << i;
            n /= i;
            if(n > 1) cout << '*';
        }
    }

    return 0;
}
//02:02:00 - 02:04:24