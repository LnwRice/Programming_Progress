#include <iostream>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, h1, m1, h2, m2;

    cin >> str;

    cin >> h1 >> m1 >> h2 >> m2;

    //cout << h1 << m1 << h2 << m2;

    h2 += 12;

    int h3 = h2 - h1, m3 = m2 - m1;
    if(m3 < 0) {
        h3--;
        m3 += 60;
    }

    cout << "Croissant " << str << " is out for " << h3 << " hr " << m3 << " min";

    return 0;
}