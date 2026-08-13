#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    char c;
    int n, tmp, u;

    cin >> c >> n;

    if(c >= 'A' && c <= 'Z') {
        u = 'A';
    }
    else u = 'a';

    tmp = c - u;

    tmp += n;

    tmp %= 26;

    tmp += u;

    cout << (char)tmp << "\n" << (int)tmp;

    return 0;
}