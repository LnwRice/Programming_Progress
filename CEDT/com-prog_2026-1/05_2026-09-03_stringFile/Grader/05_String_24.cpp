#include <iostream>
#include <string>
using namespace std;

string str;
string v = "aeiou";

int s1, s2, e1, e2;
string ans;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    getline(cin, str);

    int i, j, len = str.length(), c = 0;
    for(i = 0; i < len; i++) {
        if(c && str[i] == ' ') {
            e1 = i;
            break;
        }
        if(c) continue;
        for(j = 0; j < 5; j++) {
            if(str[i] == v[j]) {
                s1 = i;
                c = 1;
            }
        }
    }
    if(e1 == 0) e1 = len;

    for(i = len - 1; i >= 0; i--) {
        if(str[i] == ' ') break;
    }
    c = 0;
    for( ; i < len; i++) {
        if(c && str[i] == ' ') {
            e2 = i;
            break;
        }
        if(c) continue;
        for(j = 0; j < 5; j++) {
            if(str[i] == v[j]) {
                s2 = i;
                c = 1;
            }
        }
    }
    if(e2 == 0) e2 = len;

    //cout << s1 << " " << e1 << " " << s2 << " " << e2 << "\n";
    for(i = 0; i < s1; i++) {
        ans += str[i];
    }
    for(i = s2; i < e2; i++) {
        ans += str[i];
    }
    for(i = e1; i < s2; i++) {
        ans += str[i];
    }
    for(i = s1; i < e1; i++) {
        ans += str[i];
    }

    cout << ans;

    return 0;
}