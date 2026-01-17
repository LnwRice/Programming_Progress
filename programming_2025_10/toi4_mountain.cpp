#include <iostream>
#include <string>
using namespace std;

string str[24];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, h, s, M = 0, My = 0;

    for(i = 0; i < 21; i++) {
        str[i].resize(124, '.');
    }

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> s >> h;
        s--;
        if(M < h) M = h;
        for(j = s, k = 20; j < s + h; j++, k--) {
            if(str[k][j] == '\\') {
                str[k][j] = 'v';
                continue;
            }
            str[k][j] = '/';
        }
        for(k += 1; j < s + h + h; j++, k++) {
            if(str[k][j] == '/') {
                str[k][j] = 'v';
                continue;
            }
            str[k][j] = '\\';
        }
        if(My < s + (h * 2)) My = s + (h * 2);
    }

    /*/*
    for(i = 20 - M + 1; i <= 20; i++) {
        cout << str[i] << "\n";
    }
    /**/

    str[20 - M + 1].resize(My);
    cout << str[20 - M + 1] << "\n";
    for(i = 20 - M + 2; i <= 20; i++) {
        str[i].resize(My);
        //cout << str[i];
        for(j = 0; j < My; j++) {
            if(str[i-1][j] == '/' || str[i-1][j] == '\\' || str[i-1][j] == 'v' || str[i-1][j] == 'X') {
                str[i][j] = 'X';
            }
            cout << str[i][j];
        }
        cout << "\n";
    }

    return 0;
}

/*/*
3
5 6
2 4
16 3
/**/