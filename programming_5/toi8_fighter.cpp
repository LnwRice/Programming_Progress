#include <stdio.h>

int combo[2], score[2];

int main() {

    int i, j, k, n, c, p;

    scanf("%d", &n);
    score[0] = n;
    score[1] = n;

    for(i = 0; i < 2*n; i++) {
        scanf("%d", &p);
        score[(p+1)%2]--;
        if(combo[p%2] == 0) {
            combo[(p+1)%2] = 0;
        }
        combo[p%2]++;
        if(combo[p%2] >= 3) {
            score[(p+1)%2] -= 2;
        }
        if(score[0] <= 0) {
            printf("1\n%d", p);
            break;
        }
        if(score[1] <= 0) {
            printf("0\n%d", p);
            break;
        }
    }

    return 0;
}