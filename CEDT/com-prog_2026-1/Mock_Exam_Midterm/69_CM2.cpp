#include <iostream>
#include <string>
using namespace std;

string str_a, str_b;
char c;
int a, b;

int to_dec(string str, int n) {
    int i, len = str.length(), x = 0, p = 1;
    for(i = len-1; i >= 0; i--) {
        if(str[i] >= 'A' && str[i] <= 'Z') str[i] = str[i] - 'A' + 10;
        if(str[i] >= '0' && str[i] <= '9') str[i] = str[i] - '0';
        x += p * int(str[i]);
        p *= n;

        //cout << int(str[i]) << "\n";
    }
    return x;
}

int run(int index, string inp, int n) {
    string str = inp;
    str[index] = '0';

    int x = to_dec(str, n);
    //cout << x << "\n";
    if(index == 1) {
        int tmp;
        if(str[2] >= 'A') tmp = str[2] - 'A' + 10;
        if(str[2] >= '0' && str[2] <= '9') tmp = str[2] - '0';
        x *= tmp;

        //cout << x << "\n";
    }
    if(index == 0) {
        int tmp;
        if(str[1] >= 'A') tmp = str[1] - 'A' + 10;
        if(str[1] >= '0' && str[1] <= '9') tmp = str[1] - '0';
        x *= tmp;

        //cout << x << "\n";
    }

    return x;
}

int find_and(string str) {
    int i = 0;
    for(auto s : str) {
        if(s == '&') return i;
        i++;
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> str_a >> a;
    cin >> str_b >> b;

    cin >> c;

    int ans_a, ans_b;
    int lena = str_a.length();
    int lenb = str_b.length();

    if(lena == 3 && find_and(str_a) != -1) {
        ans_a = run(find_and(str_a), str_a, a);
    }
    else {
        ans_a = to_dec(str_a, a);
    }

    if(lenb == 3 && find_and(str_b) != -1) {
        ans_b = run(find_and(str_b), str_b, b);
    }
    else {
        ans_b = to_dec(str_b, b);
    }

    //cout << ans_a << " " << ans_b << "\n";

    if(c == '+') cout << ans_a + ans_b;
    else if(c == '-') cout << ans_a - ans_b;
    else if(c == '*') cout << ans_a * ans_b;
    else if(c == '/') cout << ans_a / ans_b;

    return 0;
}