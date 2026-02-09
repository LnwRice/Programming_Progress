#include <iostream>
using namespace std;

int n, tmp[24];

void run(int index) {
    int i;
    if(index == n) {
        for(int j = n-1; j >= 0; j--) {
            if(tmp[j] == 1) continue;
            for(i = 0; i < n; i++) printf("%d", tmp[i]);
            printf(" ");
            for(i = 0; i < n; i++) {
                if(i == j) {
                    printf("1");
                    continue;
                }
                printf("%d", tmp[i]);
            }
            printf("\n");
        }
        return;
    }

    for(i = 0; i <= 1; i++) {
        tmp[index] = i;
        run(index + 1);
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


    return 0;
}