#include <iostream>
#include <string>
#include <vector>
using namespace std;

string str[3], inp, name[3];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    str[0] = "ABC";
    str[1] = "BABC";
    str[2] = "CCAABB";
    name[0] = "Adrian";
    name[1] = "Bruno";
    name[2] = "Goran";

    vector<int> score(3, 0), len(3);
    len[0] = 3; len[1] = 4; len[2] = 6;

    int i, j, k, n;
    cin >> n >> inp;
    for(i = 0; i < n; i++) {
        for(j = 0; j < 3; j++) {
            if(inp[i] == str[j][i%len[j]]) {
                score[j]++;
            }
        }
    }

    int M = 0;
    for(i = 0; i < 3; i++) {
        if(M < score[i]) M = score[i];
    }

    cout << M << "\n";
    for(i = 0; i < 3; i++) {
        if(score[i] == M) {
            cout << name[i] << "\n";
        }
    }

    return 0;
}