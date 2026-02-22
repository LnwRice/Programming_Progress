#include <iostream>
using namespace std;

int n, score[2], tmp[248];

void run(int index) {
    if(score[0] == n || score[1] == n) {
        char c;
        for(int i = 0; i < index; i++) {
            if(tmp[i] == 0) c = 'W';
            else c = 'L';
            cout << c << " ";
        }
        cout << "\n";
        return;
    }

    for(int i = 0; i <= 1; i++) {
        tmp[index] = i;
        score[i]++;
        run(index + 1);
        tmp[index] = 0;
        score[i]--;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> score[0] >> score[1];

    run(0);

    return 0;
}