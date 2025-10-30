#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string str;

    cin >> str;

    int i, len = str.length();

    cout << '.';
    for(i = 1; i <= len; i++) {
        if(i % 3 == 0) {
            cout << ".*..";
            continue;
        }
        cout << ".#..";
    }

    cout << "\n.";
    for(i = 1; i <= len; i++) {
        if(i % 3 == 0) {
            cout << "*.*.";
            continue;
        }
        cout << "#.#.";
    }
    
    cout << "\n#";
    for(i = 1; i <= len; i++) {
        if(i % 3 == 0 || (i % 3 == 2 && i + 1 <= len)) {
            cout << ".";
            cout << str[i-1];
            cout << ".*";
            continue;
        }
        cout << ".";
        cout << str[i-1];
        cout << ".#";
    }

    cout << "\n.";
    for(i = 1; i <= len; i++) {
        if(i % 3 == 0) {
            cout << "*.*.";
            continue;
        }
        cout << "#.#.";
    }
    
    cout << "\n.";
    for(i = 1; i <= len; i++) {
        if(i % 3 == 0) {
            cout << ".*..";
            continue;
        }
        cout << ".#..";
    }

    return 0;
}