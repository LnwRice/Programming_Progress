#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<int> arr;
    arr.push_back(0);

    int x;

    for(int i = 1; i <= 3; i++) {
        cin >> x;
        arr.push_back(x);
        arr[i] += arr[i-1];
    }

    if(arr[3] >= 80) cout << "A";
    else if(arr[3] >= 75) cout << "B+";
    else if(arr[3] >= 70) cout << "B";
    else if(arr[3] >= 65) cout << "C+";
    else if(arr[3] >= 60) cout << "C";
    else if(arr[3] >= 55) cout << "D+";
    else if(arr[3] >= 50) cout << "D";
    else cout << "F";

    return 0;
}