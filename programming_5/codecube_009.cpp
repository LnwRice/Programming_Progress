#include <stdio.h>

char str[2000];
int arr[2000];

int main() {

    int i, j, k, m, n, c, x, y = 0, d = -1;

    scanf("%d", &n);
    scanf("%s", str);

    x = n - 1;
    for(i = 0; str[i] != 0; i++) {
        //printf("%d %d\n", x, y);
        arr[i] = x;
        if(x == n - 1 && i != 0) {
            for(j = y+n-1; y < j && str[i] != 0; ) {
                i++;
                y++;
                //printf("%d %d %d\n", x, y, str[i]);
                arr[i] = x;
            }
            //printf("%d %d %d\n", x, y, str[i]);
            d = -1;
        }
        if(x == 0) {
            for(j = y+n-1; y < j && str[i] != 0; ) {
                i++;
                y++;
                //printf("%d %d\n", x, y);
                arr[i] = x;
            }
            d = 1;
        }
        x += d;
    }

    for(i = 0; i < n; i++) {
        for(j = 0; str[j] != 0; j++) {
            if(arr[j] == i) {
                printf("%c", str[j]);
            }
        }
    }

    return 0;
}