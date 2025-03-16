#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<int> arr(3);
    int sum = 0, i;

    //cin >> arr[0] >> arr[1] >> arr[2];
    for(i = 0; i < 3; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    if(sum >= 80) cout << "A";
    else if(sum >= 75) cout << "B+";
    else if(sum >= 70) cout << "B";
    else if(sum >= 65) cout << "C+";
    else if(sum >= 60) cout << "C";
    else if(sum >= 55) cout << "D+";
    else if(sum >= 50) cout << "D";
    else cout << "F";

    return 0;
}