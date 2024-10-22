#include <stdio.h>

char str[100][100];
int arr[100], end[100];

int main() {

    int i, j, k, n, m;
    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++) {
        scanf("%s", str[i]);
        //printf("\n%s", str[i]);
    }
    for(i = 0; i < m; i++) {
        scanf("%d", &arr[i]);
        /**/
        for(j = 0; j < n; j++) {
            if(str[j][i] == 'O') {
                end[i] = j;
                break;
            }
        }
        if(j == n) {
            end[i] = j;
        }
        for(j = end[i] - 1; j > end[i]-1-arr[i] && j >= 0; j--) {
            str[j][i] = '#';
        }
        /**/
    }

    for(i = 0; i < n; i++) {
        printf("%s\n", str[i]);
    }

    return 0;
}