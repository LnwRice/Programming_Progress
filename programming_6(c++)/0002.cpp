#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    int n;
    cin >> n;

    vector<int> arr;
    int x;
    for(int i = 0; i < n; i++) {
        cin >> x;
        arr.push_back(x);
    }

    nth_element(arr.begin(), arr.begin(), arr.end());
    cout << arr.front() << "\n";
    nth_element(arr.begin(), arr.end() - 1, arr.end());
    cout << arr.back() << "\n";
    /*/*
    for(int i = 0; i < n; i++) {
        cout << arr[i];
    }
    /**/
    return 0;
}