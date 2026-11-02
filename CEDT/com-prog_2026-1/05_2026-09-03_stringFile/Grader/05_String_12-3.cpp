#include <iostream>
#include <string>
using namespace std;

string sum, inp;

string inv(string str) {
    string ans = "";
    for(int i = str.length() - 1; i >= 0; i--) {
        ans += str[i];
    }
    return ans;
}

string merge(string a, string b) {
    int i, j, k;
    int lena = a.length(), lenb = b.length();
    int carry = 0;
    string ans;
    for(i = lena - 1, j = lenb - 1; i >= 0 || j >= 0 || carry; i--, j--) {
        int x = 0;
        if(i >= 0) x += a[i] - '0';
        if(j >= 0) x += b[j] - '0';
        x += carry;
        carry = x / 10;
        x %= 10;
        ans += x + '0';
    }
    return inv(ans);
}

int main() {

    int i, j, k;

    getline(cin, sum);
    while(getline(cin, inp)) {
        if(inp == "END") break;

        sum = merge(sum, inp);
        //cout << sum << '\n';
    }
    cout << sum;

    return 0;
}
//20:44:30 - 20:52:15