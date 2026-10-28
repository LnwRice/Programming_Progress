#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

string name[26];
int tmp[26], val[26], n, m, sum, countt;

void run(int index) {
    int i, j, k;
    if(index == m) {
        if(sum == n) {
            countt++;
            cout << countt << " ";
            for(i = 0; i < m; i++) {
                if(tmp[i] == 1) cout << name[i] << " ";
            }
            cout << "\n";
        }
        return;
    }
    for(i = 1; i >= 0; i--) {
        if(i == 1 && sum + val[index] > n) continue;
        tmp[index] = i;
        if(i == 1) sum += val[index];
        run(index + 1);
        if(i == 1) sum -= val[index];
        tmp[index] = 0;
    }
}
void run2(int index) {
    int i, j, k;
    if(index == m) {
        if(sum == n) {
            countt++;
        }
        return;
    }
    for(i = 1; i >= 0; i--) {
        if(i == 1 && sum + val[index] > n) continue;
        tmp[index] = i;
        if(i == 1) sum += val[index];
        run2(index + 1);
        if(i == 1) sum -= val[index];
        tmp[index] = 0;
    }
}

int main() {

    int i, j, k;

    cin >> n >> m;

    for(i = 0; i < m; i++) {
        cin >> name[i] >> val[i];
    }

    for(i = 0; i < m; i++) {
        for(j = i + 1; j < m; j++) {
            if(val[i] > val[j]) {
                swap(val[i], val[j]);
                swap(name[i], name[j]);
            }
        }
    }

    // for(i = 0; i < m; i++) {
    //     cout << name[i] << " " << val[i] << "\n";
    // }

    run2(0);

    cout << countt << "\n";

    countt = 0;

    run(0);

    return 0;
}