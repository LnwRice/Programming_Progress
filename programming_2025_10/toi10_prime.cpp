#include <iostream>
#include <vector>
using namespace std;

vector<int> prime = {2, 3, 5};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, len = 3, c;

    cin >> n;

    for(i = 7; len < n; i++) {
        c = 1;
        for(j = 0; j < len; j++) {
            if(prime[j] * prime[j] > i) {
                break;
            }
            if(i % prime[j] == 0) {
                c = 0;
                break;
            }
        }
        if(c) {
            prime.push_back(i);
            len += 1;
        }
    }

    cout << prime[n-1];

    return 0;
}