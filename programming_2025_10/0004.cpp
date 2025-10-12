#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int i, j, k, c = 0, C = 0;
    string str;

    cin >> str;
    int len = str.length();

    for(i = 0; i < len; i++) {
        if(str[i] >= 'a' && str[i] <= 'z') {
            c = 1;
        }
        if(str[i] >= 'A' && str[i] <= 'Z') {
            C = 1;
        }

        if(c && C) break;
    }

    if(c && C) {
        cout << "Mix";
    }
    else if(c) {
        cout << "All Small Letter";
    }
    else {
        cout << "All Capital Letter";
    }

    return 0;
}