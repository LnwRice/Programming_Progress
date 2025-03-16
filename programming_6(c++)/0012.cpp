#include <iostream>
#include <string>
using namespace std;

string str;
int len;

void p15() {
    cout << ".";
    for(int i = 1; i <= len; i++) {
        if(i % 3 == 0) {
            cout << ".*..";
        }
        else cout << ".#..";
    }
    cout << "\n";
}

void p24() {
    cout << ".";
    for(int i = 1; i <= len; i++) {
        if(i % 3 == 0) cout << "*.*.";
        else cout << "#.#.";
    }
    cout << "\n";
}

void p3() {
    cout << "#";
    for(int i = 1; i <= len; i++) {
        cout << "." << str[i-1];
        if(i % 3 == 1 || (i == len && i % 3 == 2)) cout << ".#";
        else cout << ".*";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> str;
    len = str.length();
    
    p15();
    p24();
    p3();
    p24();
    p15();

    return 0;
}