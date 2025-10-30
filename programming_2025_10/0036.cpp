#include <iostream>
using namespace std;

int tmp[32], c = 0, n, team[3];

void show_() {
    int i;
    for(i = 0; i < n; i++) cout << tmp[i] << " ";
    cout << "\n";
}

void run(int index) {
    int i;
    if(index == n) {
        //show_();
        c++;
        return;
    }
    for(i = 1; i <= 2; i++) {
        if(team[i] + 1 > (n+1) / 2) continue;
        team[i]++;
        tmp[index] = i;
        run(index + 1);
        team[i]--;
        tmp[index] = 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;

    run(0);

    cout << c;

    return 0;
}