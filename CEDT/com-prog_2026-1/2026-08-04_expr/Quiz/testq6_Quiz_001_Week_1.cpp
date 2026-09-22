#include <iostream>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> str;

    //1
    //cout << str.substr(str.find('@') + 1, (str.find('.') - str.find('@')) - 1);

    //2
    //string s = str.substr(str.find('@'));
    //cout << str.substr(str.find('@') + 1, (s.find('.') - str.find('@')) - 1);

    //find(target, start_ind);

    cout << str.substr(1);

    return 0;
}