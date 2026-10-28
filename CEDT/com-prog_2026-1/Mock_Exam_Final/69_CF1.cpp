#include <iostream>
#include <string>
using namespace std;

#define MOD 1000000007

string str;
char c, cmd = ' ';
long long tmp[27], a, ans;

int main() {

    int i, j, k, n;

    getline(cin, str);
    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> c;
        cin >> a;
        tmp[c - 'A'] = a;
    }

    a = 0;
    for(auto s : str) {
        if(s >= '0' && s <= '9') {
            a *= 10;
            a += s - '0'; 
        }
        else if(s >= 'A' && s <= 'Z') {
            a *= 10;
            a += tmp[s - 'A']; 
        }
        else {
            if(cmd == ' ') {
                cmd = s;
                ans = a;
                a = 0;
                continue;
            }
            if(cmd == '+') {
                ans += a;
            }
            else if(cmd == '-') {
                ans -= a;
            }
            else if(cmd == '*') {
                ans *= a;
            }
            ans %= MOD;
            ans += MOD;
            ans %= MOD;
            cmd = s;
            a = 0;
        }
        a %= MOD;
        a += MOD;
        a %= MOD;
        //cout << a << " " << ans << "\n";
    }

    if(cmd == '+') {
        ans += a;
    }
    else if(cmd == '-') {
        ans -= a;
    }
    else if(cmd == '*') {
        ans *= a;
    }
    ans %= MOD;
    ans += MOD;
    ans %= MOD;

    if(cmd == ' ') ans = a;

    cout << ans;

    return 0;
}