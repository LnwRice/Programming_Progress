#include <iostream>
#include <vector>
using namespace std;

vector<int> arr(43, 0);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, x, c = 0;
    for(i = 0; i < 10; i++) {
        cin >> x;
        arr[x%42]++;
        if(arr[x%42] == 1) c++;
    }
    cout << c;

    return 0;
}