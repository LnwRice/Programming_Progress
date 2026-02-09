#include <iostream>
using namespace std;

int n, tmp[24], sum = 0;

void run(int index) {
    int i;

    if(sum == n) {
        for(i = 0; tmp[i] != 0; i++) {
            //cout << tmp[i] << " ";
            if(tmp[i] == 1) {
                cout << "--\n";
            }
            else {
                cout << "||\n";
            }
        }
        cout << "E\n";
        return;
    }

    for(i = 1; i <= 2; i++) {
        if(sum + i > n) continue;

        tmp[index] = i;
        sum += i;
        run(index + 1);
        tmp[index] = 0;
        sum -= i;
    }
}

int main() {

    int i, j, k;

    cin >> n;

    run(0);

    return 0;
}
