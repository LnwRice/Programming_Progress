#include <iostream>
#include <string>
#include <cmath>
using namespace std;

string str[2];

int tmp[1000024];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 2;

    cin >> str[0] >> str[1];

    int len = str[0].length();

    for(i = 0; i < len; i++) {
        for(j = 0; j < n; j++) {
            if(str[j][i] >= 'A' && str[j][i] <= 'Z') {
                str[j][i] = str[j][i] - 'A' + 'a';
            }
        }
        tmp[i] = str[0][i] - str[1][i];
        if(tmp[i] < 0 || tmp[i] > 9) {
            tmp[i] = str[0][i] - (str[1][i] - 26);
            if(tmp[i] >= 0 && tmp[i] <= 9) continue;
            cout << "R.I.P.";
            return 0;
        }
    }
    
    for(i = 0; i < len; i++) {
        cout << tmp[i];
    }

    return 0;
}