#include <stdio.h> 

int arr[10];

int main() {

    int i, j, k, n, m, c, M, M_index;

    while(1) {
        c = getchar();
        if(c == '\n') {
            continue;
        }
        if(c == '!') {
            break;
        }
        arr[c-'A']++;
    }

    printf("7\n");
    for(i = 0; i < 7; i++) {
        M = -1;
        M_index = -1;
        for(j = 0; j < 7; j++) {
            if(M < arr[j]) {
                M = arr[j];
                M_index = j;
            }
        }
        if(M > -1) {
            printf("%c %d\n", M_index+'A', arr[M_index]);
            arr[M_index] = -1;
        }
        
    }

    return 0;
}