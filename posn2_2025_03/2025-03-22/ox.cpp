#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> arr(4, vector<int> (4));
int row[3], col[3], cro[3];

int is_win() {
    int i, j;
    for(i = 0; i < 3; i++) {
        row[i] = 0;
        col[i] = 0;
        cro[i] = 0;
    }
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            row[i] += arr[i][j];
            col[i] += arr[j][i];
        }
    }
    cro[0] = arr[0][0] + arr[1][1] + arr[2][2];
    cro[1] = arr[2][0] + arr[1][1] + arr[0][2];
    for(i = 0; i < 3; i++) {
        if(row[i] == 3 || col[i] == 3 || cro[i] == 3) {

        }
        if(row[i] == 6 || col[i] == 6 || cro[i] == 6) {

        }
    }
}

void run(int index) {
    
    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            arr[i][j] = (index%2) + 1;
            run(index + 1);
            arr[i][j] = 0;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);



    return 0;
}