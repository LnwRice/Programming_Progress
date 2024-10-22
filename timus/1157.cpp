#include <stdio.h>
#include <math.h>

int tmp[12000];

int find(int l) {
    int i, j, c = 1;
    int arr[l + 1];
    //printf("%d\n", arr[2]);

    for(i = 2; i <= l / 2; i++) {
        arr[i] = 0;
    }

    for(i = 2; i <= sqrt(l); i++) {
        //printf("%d %d\n", l % 2, arr[i]);
        if(l % i == 0 && arr[i] != -1) {
            arr[i] = -1;
            arr[l / i] = -1;
            //printf("l = %d, i = %d\n", l, i);
            c++;
        }
    }

    tmp[l] = c;
    return c;

}

int main() {

    int i, j, k, n, m, c = 0, l, d;
   
    //printf("%d", find(9999));
    //return 0;

    scanf("%d %d %d", &m, &n, &k);

    tmp[1] = 1;

    for(i = 2; i <= 10000; i++) {
        //printf("i = %d %d\n", i - 1, tmp[i-k]);
        d = find(i);
        if(i < k - 1) {
            continue;
        }
        if(d == n && tmp[i-k] == m) {
            printf("%d\n", i);
            c = 1;
            break;
        }
    }

    if(c == 0) {
        printf("0");
    }

    return 0;
}