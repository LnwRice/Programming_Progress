#include <iostream>
using namespace std;

int main() {
    
    int i, j, k, a, b;

    cin >> a >> b;

    if(a % b == 0) {
        cout << "yes";
        return 0;
    }

    cout << "no";

    return 0;
}