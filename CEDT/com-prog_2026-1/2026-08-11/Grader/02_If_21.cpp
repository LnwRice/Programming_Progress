#include <iostream>
#include <cmath>
using namespace std;

char str[4] = {' ', 'K', 'M', 'B'};

int main() {

    long double n;

    cin >> n;

    int len = 0;
    for(long long i = n; i > 0; i /= 10) len++;

    char c = ' ';
    int tmp = (len-1) / 3;
    // cout << tmp << "\n";
    if(tmp > 0) {
        tmp = min(tmp, 3);
        c = str[tmp];
    }
    // cout << tmp << "\n";
    // cout << len << "\n";

    long double num = n / pow(10, tmp * 3);

    if(len % 3 == 1 && len > 1 && len <= 10) cout << round(num*10) / 10.0 << c;
    else cout << round(num) << c;

    return 0;
}

// 08:55:00 - 09:15:27

