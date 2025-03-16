#include <iostream>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> str;
    str.push_back(0);
    int c = 0, s = 0;
    for(int i = 0; str[i] != 0; i++) {
        if(str[i] >= 'A' && str[i] <= 'Z') c = 1;
        if(str[i] >= 'a' && str[i] <= 'z') s = 1;
        if(s & c) {
            cout << "Mix";
            return 0;
        }
    }

    if(c) {
        cout << "All Capital Letter";
        return 0;
    }
    cout << "All Small Letter";

    return 0;
}