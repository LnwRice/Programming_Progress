#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    pair<int, int> num;

    cin >> num.first >> num.second;

    cout << num.first + num.second;

    return 0;
}