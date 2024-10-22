#include <stdio.h>

char A[10] = {'A', 'B', 'C'}, B[10] = {'B', 'A', 'B', 'C'}, G[10] = {'C', 'C', 'A', 'A', 'B', 'B'};
char t[1000];
int arr[3];

int main() {

    int i, j, k, m, n, a = 0, b = 0, g = 0, M = -1;

    scanf("%d %s", &n, t);

    for(i = 0; t[i] != 0; i++) {
        if(t[i] == A[i%3]) {
            a++;
        }
        if(t[i] == B[i%4]) {
            b++;
        }
        if(t[i] == G[i%6]) {
            g++;
        }
    }
    
    //printf("%d %d %d\n", a, b, g);
    arr[0] = a; 
    arr[1] = b; 
    arr[2] = g;
    for(i = 0; i < 3; i++) {
        if(M < arr[i]) {
            M = arr[i];
        }
    }
    printf("%d\n", M);
    if(a == M) {
        printf("Adrian\n");
    }
    if(b == M) {
        printf("Bruno\n");
    }
    if(g == M) {
        printf("Goran\n");
    }

    return 0;
}