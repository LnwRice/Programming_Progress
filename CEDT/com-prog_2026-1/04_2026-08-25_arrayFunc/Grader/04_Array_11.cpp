#include <iostream>
#include <string>
using namespace std;

string str;
int tmp[12];

int main() {

    int i, j, k;

    getline(cin, str);

    int len = str.length();

    for(i = 0; i < len; i++) {
        if(str[i] >= '0' && str[i] <= '9') {
            tmp[str[i] - '0'] = 1;
        }
    }

    int M = -1;
    for(i = 9; i >= 0; i--) {
        if(tmp[i] == 0) {
            M = i;
            break;
        }
    }
    for(i = 0; i < 10; i++) {
        if(tmp[i] == 0) {
            cout << i;
            if(i < M) {
                cout << ',';
            }
        }
    }

    if(M == -1) cout << "None";

    return 0;
}
//13:06:00 - 13:13:00