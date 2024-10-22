#include <stdio.h>

char arr[21][21];
int top[21], stone[21];

int main() {

    int i, j, k, n, m, c;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        scanf("%s", arr[i]);
    }

    for(i = 0; i < m; i++) {
        c = 0;
        for(j = 0; j < n; j++) {
            if(arr[j][i] == 'O') {
                c = 1;
                top[i] = j;
                break;
            }
        }
        if(c == 0) {
            top[i] = n - 1;
        }
    }

    for(i = 0; i < m; i++) {
        scanf("%d", &stone[i]);
    }

    for(i = 0; i < m; i++) {
        for(j = top[i]; j >= 0; j--) {
            if(stone[i] > 0 && arr[j][i] == '.') {
                stone[i]--;
                arr[j][i] = '#';
            }
            else if(stone[i] == 0) {
                break;
            }
        }
    }

    for(i = 0; i < n; i++) {
        printf("%s\n", arr[i]);
    }

    return 0;
}