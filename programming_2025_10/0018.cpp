#include <iostream>
using namespace std;

int arr[1024], prime[10000], len;

void find_prime(int n) {
    int i, j, k, c;
    for(i = 2; i <= n; i++) {
        c = 1;
        for(j = 0; j < len; j++) {
            if(prime[j] * prime[j] >= i) {
                break;
            }
            if(i % prime[j] == 0) {
                c = 0;
                break;
            }
        }
        if(c) {
            prime[len] = i;
            len++;
            //cout << i << "\n";
        }
    }
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c = 0, curr;

    cin >> n >> k;

    find_prime(n);

    //cout << "1";

    for(i = 0; i < len; i++) {
        //cout << prime[i];
        for(j = 1; j * prime[i] <= n; j++) {
            curr = j * prime[i];
            if(arr[curr] == 0) {
                c++;
            }
            arr[curr] = 1;
            if(c == k) {
                cout << curr;
                return 0;
            }
        }
    }


    return 0;
}