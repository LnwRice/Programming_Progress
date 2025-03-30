#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
using namespace std;

#define INT int

string str, str2, tar;
int len, len2, len_tar, ans = 0;

void get_ans(int a, int b, int index) {
    if(ans) return;
    if(len_tar == index) {
        ans = 1;
        return;
    }
    if(a < len && tar[index] == str[a]) {
        get_ans(a + 1, b, index + 1);
    }
    if(b < len2 && tar[index] == str2[b]) {
        get_ans(a, b + 1, index + 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;

    //cin >> str >> str2 >> tar;
  	getline(cin, str);
  	getline(cin, str2);
  	getline(cin, tar);
  
    len = str.length();
    len2 = str2.length();
    len_tar = tar.length();
  
    if(len + len2 != len_tar) {
        cout << "false";
        return 0;
    }

    get_ans(0, 0, 0);

    if(ans) {
        cout << "true";
        return 0;
    }

    cout << "false";
    
    return 0;
}