#include <stdio.h>

int arr[10], tmp[10], used[10], n, m;

void run(int index) {
    if(index == n) {
        for(int i = 0; i < n; i++) {
            printf("%d ", tmp[i]);
        }
        printf("\n");
        return;
    }

    for(int i = 1; i <= n; i++) {
        if(index == 0 && arr[i] == 1) {
            continue;
        }
        if(!used[i]) {
            tmp[index] = i;
            used[i] = 1;
            run(index+1);
            tmp[index] = 0;
            used[i] = 0;
        }
    }
}

int main() {

    int i, c;

    scanf("%d %d", &n, &m);

    for(i = 0; i < m; i++) {
        scanf("%d", &c);
        arr[c] = 1;
    }

    run(0);

    return 0;
}