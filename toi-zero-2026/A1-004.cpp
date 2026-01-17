#include <iostream>
using namespace std;

int tmp[3] = {5, 20, 25}, score[12];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 3;

    for(i = 0; i < n; i++) {
        cin >> score[i];
        if(score[i] < tmp[i]) {
            cout << "fail";
            return 0;
        }
    }

    cout << "pass";

    return 0;
}