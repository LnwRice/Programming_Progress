#include <stdio.h>
#include <math.h>

int arr[4000];

int find_diff(int a, int b, int c) {
    int tmp[4], i, j, M = -1000000, m = 1000000;
    tmp[0] = a;
    tmp[1] = b;
    tmp[2] = c;
    for(i = 0; i < 3; i++) {
        if(M < tmp[i]) {
            M = tmp[i];
        }
        if(m > tmp[i]) {
            m = tmp[i];
        }
    }
    return abs(M - m);
}

int main() {

    int i, j, k, c, m, n, s, a, b, md = 1000000, cut1, cut2, d;

    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);
        arr[i] += arr[i-1];
    }
    /**
    for(i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n%d\n", arr[n]);
    /**/
    for(i = 1; i < n; i++) {
        for(j = i+1; j < n; j++) {
            a = arr[i] - arr[0];
            b = arr[j] - arr[i];
            c = arr[n] - arr[j];
            d = find_diff(a, b, c);
            if(md > d) {
                //printf("%d %d %d %d\n", a, b, c, d);
                md = d;
                cut1 = i;
                cut2 = j;
            }
            //printf("%d\n", md);
        }
    }


    printf("%d %d\n", cut1+1, cut2+1);

    return 0;
}