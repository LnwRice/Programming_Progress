#include <iostream>
#include <string>
using namespace std;

int n, prime[6000000], len = 1;

void find_prime(int n) {
    prime[0] = 2;
    int i, cur = 3, c;
    for(; cur <= n; cur++) {
        c = 1;
        for(i = 0; i < len; i++) {
            int x = prime[i];
            if(x*x > cur) {
                break;
            }
            if(cur % x == 0) {
                c = 0;
            }
        }
        if(c) {
            prime[len] = cur;
            len++;
        }
    }
}

void print_prime() {
    for(int i = 0; i < len; i++) {
        cout << prime[i] << ' ';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, n;
    cin >> n;

    find_prime(n);
    // print_prime();

    for(i = 0; i < len; i++) {
        int x = prime[i];
        while(n % x == 0) {
            cout << x;
            n /= x;
            if(n > 1) cout << '*';
        }
    }

    return 0;
}
// 01:43:00 - 01:54:19 (60 Points)