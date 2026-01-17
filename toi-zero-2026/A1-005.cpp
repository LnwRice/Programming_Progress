#include <iostream>
#include <string>
#include <vector>
using namespace std;

string s[5] = {"winter", "spring", "summer", "fall", "winter"};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, m, d;

    cin >> m >> d;

    if(m % 3 == 0 && d >= 21) m++;

    cout << s[((m + 2) / 3) - 1];

    return 0;
}