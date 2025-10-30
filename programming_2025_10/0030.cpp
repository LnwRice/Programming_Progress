#include <iostream>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, t = 0, e = 0;

    cin >> str;

    int len = str.length();

    for(i = 0; i < len; i++) {
        t += str[i] - '0';
        e *= 10;
        e += str[i] - '0';
        e %= 11;
    }

    cout << t % 3 << " " << e % 11;

    return 0;
}