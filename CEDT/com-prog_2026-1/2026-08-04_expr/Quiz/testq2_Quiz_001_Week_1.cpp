#include <iostream>
#include <string>
using namespace std;

string str;
char c;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> str >> c;

    cout << str + char(c+1);

    return 0;
}