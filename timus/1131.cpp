#include <stdio.h>

#define power 0
#define result 1

long long arr[1000], tmp[4][100];

int main() {

    int i, j, k, n, c, sum;

    long long undone, done = 1;
	
    scanf("%d %d", &n, &k);
	
    arr[0] = 1;
    tmp[power][0] = 0;
    tmp[result][0] = 1;
    arr[1] = 2;
    tmp[power][1] = 1;
    tmp[result][1] = 2;
    for(i = 2, j = 2; i <= 16; i = 2*i, j++) {
        tmp[power][j] = i;
        arr[i] = arr[i/2] * arr[i/2];
        tmp[result][j] = arr[i];
        //printf("%d %d %d\n", i, arr[i], tmp[j]);
    }
    
    for(i = 3; i < 25; i++) {
        c = 0;
        while(1) {
            if(c == i) {
                break;
            }
            for(j = 5; j > 0; j--) {
                if(c + tmp[j] <= i) {
                    c += tmp[j];
                    arr[i] *= arr[tmp[j]];
                    printf("c = %d j = %d arr[i] = %d\n", c, j, arr[i]);
                    break;
                }
            }
        }
        printf("%d %d\n", i, arr[i]);
    }
    
	
    undone = n - done;
    for(c = 0; undone > 0; c++, undone = n - done) {
        if(done <= k) {
            done *= 2;
        }
        else {
            done += k;
        }
    }

    printf("%d\n", c);

    return 0;
}