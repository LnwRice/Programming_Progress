#include <stdio.h>

int arr[12];

int main() {

    int i, j, k, c, n;

    float ans;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        for(j = 0; j < 5; j++) {
            scanf("%d", &c);
            //printf("\n%d\n", c);
            arr[j] += c;
        }
    }
    /*
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    */
    ans = arr[0] + (1.0 * arr[1] * 3 / 4) + (1.0 * arr[2] / 2) + (1.0 * arr[3] / 4) + (1.0 * arr[4] / 8);
    //printf("%.6llf\n", ans);
    c = ans;

    if(ans > c) {
        c++;
    }

    printf("%d", c);

    return 0;
}