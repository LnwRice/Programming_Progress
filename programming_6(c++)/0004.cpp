#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    string str;
    cin >> str;

    int i, j, k, c = 0, s = 0;

    for(i = 0; str[i] != 0; i++) {
        if(str[i] >= 'A' && str[i] <= 'Z') {
            c = 1;
        }
        else if(str[i] >= 'a' && str[i] <= 'z') {
            s = 1;
        }
        if(c == 1 && s == 1) {
            cout << "Mix";
            return 0;
        }
    }

    if(c) cout << "All Capital Letter";
    if(s) cout << "All Small Letter";

    return 0;
}