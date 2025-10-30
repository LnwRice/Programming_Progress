#include <iostream>
#include <string>
using namespace std;

string str, v = "aeiou";

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    getline(cin, str);

    int i, j, k, len = str.length();

    for(i = len - 1; i >= 0; i--) {
        for(j = 0; j < 5; j++) {
            if(str[i] == v[j]) {
                if(i > 1 && str[i-1] == 'p' && str[i-2] == str[i]) {
                    str[i] = -1;
                    str[i-1] = -1;
                    i -= 2;
                }
                break;
            }
        }
    }

    for(i = 0; i < len; i++) {
        if(str[i] == -1) continue;
        cout << str[i];
    }

    return 0;
}
