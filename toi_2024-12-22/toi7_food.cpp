#include <stdio.h>

int p[10], tmp[10], n, used[10];

void run(int index) {
    int i;
    if(index == n) {
        for(i = 0; i < n; i++) {
            printf("%d ", tmp[i]);
        }
        printf("\n");
        return;
    }

    for(i = 1; i <= n; i++) {
        if(index == 0 && p[i] == 1) {
            continue;
        }
        if(used[i] == 0) {
            used[i] = 1;
            tmp[index] = i;
            run(index+1);
            tmp[index] = 0;
            used[i] = 0;
        }
    }
}

int main() {

    int i, j, k, m, c;

    scanf("%d %d", &n, &m);

    for(i = 0; i < m; i++) {
        scanf("%d", &c);
        p[c] = 1;
    }

    run(0);

    return 0;
}