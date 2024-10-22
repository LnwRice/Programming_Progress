#include <stdio.h>

int arr[200][200], team[200];

int main() {

    int i, j, k, m, n, c;

    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        for(j = 1; ; j++) {
            scanf("%d", &arr[i][j]);
            if(arr[i][j] == 0) {
                break;
            }
        }
    }

    team[1] = 1;
    for(i = 1; i <= n; i++) {
        for(j = 1; arr[i][j] != 0; j++) {
            if(team[arr[i][j]] == 0) {
                team[arr[i][j]] = (team[i] % 2) + 1;
            }
        }
    }

    for(i = 1; i <= n; i++) {
        if(team[i] == 1) {
            c++;
        }
    }
    printf("%d\n", c);

    for(i = 1; i <= n; i++) {
        if(team[i] == 1) {
            printf("%d ", i);
        }
    }

    return 0;
}