#include <iostream>
using namespace std;

#define a first
#define b second

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    pair<int, int> val;
    
    cin >> val.a >> val.b;
    cout << val.a + val.b;


    return 0;
}