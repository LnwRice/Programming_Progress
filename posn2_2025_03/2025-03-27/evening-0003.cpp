#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <string_view>
using namespace std;

#define INT int

int len_tar, ans = 0, n;
string tar;
vector<string> str;

void get_ans(int index) {
    if(ans) return;
    if(len_tar == index) {
        ans = 1;
        return;
    }
    for(int i = 0; i < n; i++) {
        int len = str[i].length();
        if(index + len > len_tar) continue;
        //string_view sv = tar.substr(index, len);
        if(tar.substr(index, len) == str[i]) {
            get_ans(index + len);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;

    cin >> n;
    str.resize(n);
    for(i = 0; i < n; i++) {
        cin >> str[i];
    }
    cin >> tar;
    len_tar = tar.length();

    get_ans(0);

    if(ans) {
        cout << "true";
        return 0;
    }

    cout << "false";
    
    return 0;
}