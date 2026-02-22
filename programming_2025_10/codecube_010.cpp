#include <iostream>
#include <vector>
using namespace std;

vector<int> prime;

void find_prime(int n) {
    int i, j, c;
    for(i = 2; i <= n; i++) {
        c = 1;
        for(auto it = prime.begin(); it < prime.end(); it++) {
            if((*it) * (*it) > i) break;
            if(i % *it == 0) {
                c = 0;
                break;
            }
        }
        if(c) prime.push_back(i);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, b;

    cin >> n >> b;

    find_prime(n);

    //cout << int(prime.size()) - b << "\n";

    if(int(prime.size()) - b < 0) {
        cout << "0";
        return 0;
    }
    cout << int(prime.size()) - b;

    return 0;
}