#include <iostream>
#include <string>
using namespace std;

string inp, sum;

string inv(string str) {
    int len = str.length();
    string r = "";
    for(int i = len - 1; i >= 0; i--) {
        r += str[i];
    }
    return r;
}

int main() {

    int i, j, k, len_sum, len_inp;

    cin >> sum;

    while(getline(cin, inp)) {
        if(inp == "END") break;
        len_inp = inp.length();
        len_sum = sum.length();
        int carry = 0;
        string ans;
        for(i = len_sum - 1, j = len_inp - 1; i >= 0 || j >= 0 || carry; i--, j--) {
            int x = 0;
            if(i >= 0) x += sum[i] - '0';
            if(j >= 0) x += inp[j] - '0';
            if(carry > 0) x += carry;
            carry = x / 10;
            //cout << x << " " << "\n";
            x %= 10;
            ans += x + '0';
            //cout << ans << "\n";
        }
        sum = inv(ans);
    }

    cout << sum;

    return 0;
}
//17:24:00 - 17:26:30
//18:49:30 - 19:04:52