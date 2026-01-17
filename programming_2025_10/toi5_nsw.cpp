#include <iostream>
#include <string>
using namespace std;

string str;

int key[12], wheel[12];

int mod(int n) {
    while(n > 9) n -= 9;
    return n;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 3, in, x;
    
    cin >> x;

    for(i = n - 1; i >= 0; i--) {
        key[i] = x % 10;
        x /= 10;

        wheel[i] = key[i];
    }

    cin.ignore();
    cin >> str;

    int len = str.length();
    for(i = 0; i < len; i++) {
        in = str[i] - '0';
        for(j = 0; j < n; j++) {
            in = wheel[j] + in - 1;
        }
        in = mod(in);
        str[i] = in + '0';
        wheel[0] += key[0];
        wheel[2] += key[2];
        wheel[1] -= 1;
        if(wheel[1] < 1) wheel[1] += 9;
    }

    cout << str;

    return 0;
}