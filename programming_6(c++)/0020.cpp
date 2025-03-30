#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> arr(6, vector<int>(6));
vector<int> score(6);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, M = 0, index = -1;
    /*/*
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 5; j++) {
            if(i == j) continue;
            cin >> arr[i][j];
            score[j] += arr[i][j];
        }
    }
    /**/

    for(i = 0; i < 5; i++) {
        for(j = 0; j < 4; j++) {
            cin >> arr[i][j];
            score[i] += arr[i][j];
        }
    }

    for(i = 0; i < 5; i++) {
        if(M < score[i]) {
            M = score[i];
            index = i;
        }
    }

    cout << index+1 << " " << M;

    return 0;
}