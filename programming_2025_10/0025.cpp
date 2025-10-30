#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string num, num2, d;
char s;
int len, len2;

string sum_(string a, string b) {
    string str;
    str.resize(max(len, len2) + 1);
    int i, j, l = str.length();
    for(i = 0; i < l; i++) str[i] = 0;
    for(i = 0; i < len && i < len2; i++) {
        str[i] += a[i] + b[i];
        str[i+1] += str[i] / 10;
        str[i] %= 10;
    }
    for( ; i < len || i < len2; i++) {
        if(i < len) {
            str[i] += a[i];
        }
        else {
            str[i] += b[i];
        }
    }
    return str;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> num;
    cin.ignore();
    cin >> s;
    cin.ignore();
    cin >> num2;

    len = num.length();
    len2 = num2.length();

    int i, j, k;

    d = num;
    for(i = 0, j = len - 1; i < len; i++, j--) {
        num[i] = d[j] - '0';
    }
    d = num2;
    for(i = 0, j = len2 - 1; i < len2; i++, j--) {
        num2[i] = d[j] - '0';
    }

    d = sum_(num, num2);

    cout << reverse(d.begin(), d.end());

    return 0;
}