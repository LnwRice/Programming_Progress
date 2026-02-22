#include <iostream>
using namespace std;

int score[5];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, tar, sum = 0;

    cin >> tar;

    for(i = 0; i < 5; i++) {
        cin >> score[i];
        sum += score[i];
    }

    if(sum == tar) {
        for(i = 0; i < 5; i++) {
            cout << score[i] << " ";
        }
        return 0;
    }

    for(i = 0; i < 5; i++) {
        if(sum - score[i] == tar) {
            for(j = 0; j < 5; j++) {
                if(i == j) {
                    cout << "0 ";
                    continue;
                }
                cout << score[j] << " ";
            }
            return 0;
        }
    }

    cout << "-1";

    return 0;
}