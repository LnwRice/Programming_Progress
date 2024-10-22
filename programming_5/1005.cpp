#include <stdio.h>

int tmp[2600];

int main() {

    int i, j, k, n, c, M = 0, Mi, sum, Mc;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &tmp[i]);
    }
	
	for(c = 3; c <= n; c++) {
		for(i = n - c; i >= 0; i--) {
	        sum = 0;
	        for(j = 0; j < c; j++) {
	            sum += tmp[i + j];
	        }
	        if(M <= sum) {
	            M = sum;
	            Mi = i;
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