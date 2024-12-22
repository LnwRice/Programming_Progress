#include <stdio.h>

int arr[4][20];
char str[1000];

int main() {

    int i, j, k, m, n, c;

    scanf("%d", &n);
    for(i = 2, j = n; i >= 0; i--, j /= 10) {
        arr[i][1] = j % 10;
    }
    for(i = 0; i < 3; i++) {
        for(j = 2; j < 10; j++) {
            arr[i][j] = arr[i][j-1] + 1;
            if(arr[i][j] >= 10) {
                arr[i][j] = 1;
            }
        }
    }

    scanf("%s", str);

    for(i = 0; str[i] != 0; i++) {
        printf("%d", arr[2][arr[1][arr[0][str[i]-'0']]]);
    }

    return 0;
}