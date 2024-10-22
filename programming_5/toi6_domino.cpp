#include <stdio.h>

int n, sum, tmp[10000];

void run(int index) {
    int i;
    if(sum == n) {
    	
        for(i = 0; i < index; i++) {
        	if(tmp[i] == 1) {
        		printf("--\n");
			}
        	else if(tmp[i] == 2) {
        		printf("||\n");
			}
            //printf("%d ", tmp[i]);
        }
        printf("E\n");
        //printf("\n");
        
        
        return;
    }
    for(i = 1; i <= 2; i++) {
        if(sum + i > n) {
            continue;
        }
        sum += i;
        tmp[index] = i;
        run(index+1);
        sum -= i;
        tmp[index] = 0;
    }
}

int main() {

    int i, j, k;
    scanf("%d", &n);

    run(0);

    return 0;
}
