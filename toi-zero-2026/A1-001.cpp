#include <iostream>
#include <string>
using namespace std;

string s1, s2;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> s1 >> s2;

    cout << "Hello " << s1 << " " << s2 << "\n";

    cout << s1[0] << s1[1] << s2[0] << s2[1];


    return 0;
}