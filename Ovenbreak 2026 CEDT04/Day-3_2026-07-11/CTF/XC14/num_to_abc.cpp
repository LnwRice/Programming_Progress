#include <iostream>
#include <vector>
using namespace std;

vector<int> arr = {6, 15, 7, 6, 6, 2, 7, 11, 3, 6, 3, 7, 5, 15, 6, 6, 6, 12, 6, 1, 6, 7, 5, 15, 6, 8, 3, 1, 6, 4, 6, 4, 3, 3, 6, 14, 5, 15, 3, 1, 6, 14, 5, 15, 3, 6, 3, 7, 7, 10};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    for(auto i : arr) {
        cout << char(i + 'a');
    }

    return 0;
}