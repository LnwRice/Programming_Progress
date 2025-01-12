#include <stdio.h>

int arr[15], tmp[15], n;

void run(int index) {
    if(index == n) {
        int i, j;
        for(i = index-1; i >= 0; i--) {
            if(tmp[i]) {
                continue;
            }
            for(j = 0; j < index; j++) {
                printf("%d", tmp[j]);
            }
            printf(" ");
            for(j = 0; j < index; j++) {
                if(i == j) {
                    printf("1");
                }
                else {
                    printf("%d", tmp[j]);
                }
            }
            printf("\n");
        }
        return;
    }
    for(int i = 0; i < 2; i++) {
        tmp[index] = i;
        run(index+1);
        tmp[index] = 0;
    }
}

int main() {

    int i, j, k, m;

    scanf("%d", &n);
    
    run(0);

    return 0;
}