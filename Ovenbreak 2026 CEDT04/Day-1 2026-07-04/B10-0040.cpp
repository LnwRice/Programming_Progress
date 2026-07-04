#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    double s;

    cin >> s;

    if(s < 0 || s > 100) {
        cout << "Invalid Score";
    }
    else if(s >= 80) {
        cout << "A";
    }
    else if(s >= 70) {
        cout << "B";
    }
    else if(s >= 60) {
        cout << "C";
    }
    else if(s >= 50) {
        cout << "D";
    }
    else {
        cout << "F";
    }

    return 0;
}