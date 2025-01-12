#include <stdio.h>

int arr[1000001];

int main() {

    int i, j, k, n, m, c, u, count = 0;
    scanf("%d %d", &n, &m);
    c = m;

    for(i = n; i > 0; i--) {
        if(arr[c] == 1) {
            printf("error ");
        }
        printf("%d ", c);
        arr[c] = 1;
        c += m;
        if(c > n || arr[c] || count >= 2) {
            count++;
            c -= m;
            u = 0;
            while(c <= n) {
                if(arr[c] == 0) {
                    u++;
                }
                c++;
            }
            //printf("\ni = %d\n", i);
            for(j = 1; u < m; j++) {
                if(i == 1) break;
                if(j > n) {
                    j = 1;
                }
                if(arr[j] == 0) {
                    u++;
                }
            }
            c = j - 1;
        }
    }

    return 0;
}