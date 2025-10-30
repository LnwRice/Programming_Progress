#include <iostream>
#include <string>
using namespace std;

string ans[3] = {"ABC", "BABC", "CCAABB"}, name[3] = {"Adrian", "Bruno", "Goran"}, str;
int len[3] = {3, 4, 6}, score[3];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;
    cin >> n;
    cin.ignore();
    cin >> str;

    for(i = 0; i < n; i++) {
        for(j = 0; j < 3; j++) {
            if(ans[j][i % len[j]] == str[i]) {
                score[j]++;
            }
        }
    }

    int M = -1;
    for(i = 0; i < 3; i++) {
        //cout << score[i] << "\n";
        if(M < score[i]) {
            M = score[i];
        }
    }

    cout << M << "\n";

    for(i = 0; i < 3; i++) {
        if(score[i] == M) {
            cout << name[i] << "\n";
        }
    }

    return 0;
}