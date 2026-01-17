#include <iostream>
using namespace std;

int main() {

    int n;
    char c;

    cin >> n >> c;

    if(n < 18 || c == 's' || c == 'S') {
        cout << "20";
        return 0;
    }
    cout << "50";

    return 0;
}