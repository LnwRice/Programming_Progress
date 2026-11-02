#include <iostream>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while(getline(cin, str)) {
        int len = str.length(), num = 0, up = 0, low = 0, oth = 0;
        if(len < 8) {
            cout << ">> invalid\n";
            continue;
        }

        for(int i = 0; i < len; i++) {
            if(str[i] >= '0' && str[i] <= '9') {
                num = 1;
            }
            else if(str[i] >= 'a' && str[i] <= 'z') {
                low = 1;
            }
            else if(str[i] >= 'A' && str[i] <= 'Z') {
                up = 1;
            }
            else {
                oth = 1;
            }
        }

        if(len >= 12 && up && low && num && oth) {
            cout << ">> strong\n";
        }
        else if(up && low && num) {
            cout << ">> weak\n";
        }
        else {
            cout << ">> invalid\n";
        }
    }

    return 0;
}
//01:34:30 - 01:41:25