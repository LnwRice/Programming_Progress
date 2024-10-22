#include <stdio.h>

int tmp[2600];

int main() {

    int i, j, k, n, c = 0, M = 0, Mi, sum = 0, Mc;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &tmp[i]);
    }
	
    for(i = n - 1; i >= 0; i--) {
        sum += tmp[i];
        c++;
        if(sum < 1) {
            sum = 0;
            c = 0;
        }
        if(M <= sum && c >= 3) {
            M = sum;
            Mi = i;
            Mc = c;
        }
    }
    

    if(M == 0) {
        printf("Empty sequence");
    }
    else {
        for(j = 0; j < Mc; j++) {
            printf("%d ", tmp[Mi + j]);
        }
        printf("\n%d", M);
    }

    return 0;
}