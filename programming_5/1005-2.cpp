#include <stdio.h>

int tmp[2600];

int main() {

    int i, j, k, n, c, M = 0, Mi, sum, Mc;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &tmp[i]);
    }
	
    for(i = n; i > 3; i--) {
        sum = 0;
        c = 0;
        for(j = i; j >= 0; j--) {
            sum += tmp[j];
            c++;
            if(M <= sum && c >= 3) {
                M = sum;
                Mi = j;
                Mc = c;
            }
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