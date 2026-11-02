#include <iostream>
#include <string>
using namespace std;

string str;
int tmp[1024];

void show_tmp(int len) {
    for(int i = 0; i < len; i++) {
        cout << tmp[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> str >> k;

    int len = str.length(), c = 1, len_tmp = 0;
    for(i = 1; i < len; i++) {
        if(str[i] == str[i-1]) {
            c++;
        }
        else {
            tmp[len_tmp++] = c;
            c = 1;
        }
    }
    tmp[len_tmp++] = c;

    //show_tmp(len_tmp);

    int start = 0, end = 0;
    for(i = 0; i < len_tmp; i++) {
        end += tmp[i];
        if(tmp[i] < k) {
            for(int l = 0; l < tmp[i]; l++) cout << str[start];
        }
        start = end;
    }

    return 0;
}
//02:06:00 - 02:17:09