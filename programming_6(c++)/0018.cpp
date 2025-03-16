#include <iostream>
#include <vector>
using namespace std;

vector<int> tmp(1012, 0);
vector<int> prime;
int len = 1;

void find_prime(int n) {
    int i, c;
    prime.push_back(2);
    for(i = 3; i <= n; i++) {
        c = 1;
        for(auto j : prime) {
            if(i % j == 0) {
                c = 0;
                break;
            }
            if(j * j >= i) break;
        }
        if(c) {
            prime.push_back(i);
            len++;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, k;
    cin >> n >> k;

    find_prime(n);
    /*/*
    for(auto i : prime) {
        cout << i << " ";
    }
    /**/

    int index, c = 0;
    while(1) {
        for(auto i : prime) {
            if(!tmp[i]) {
                index = i;
                break;
            }
        }
        for(int i = index; ; i += index) {
            if(i > n) break;
            if(!tmp[i]) {
                tmp[i] = 1;
                c++;
            }
            if(c == k) {
                cout << i;
                return 0;
            }
        }
    }

    return 0;
}