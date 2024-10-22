#include <stdio.h>

int x[100], y[100], arr[101][101], m, n, check[101][101];
char dir[] = "0NESW";

void north(int* a, int* b) {
    *a -= 1;
}
void south(int* a, int* b) {
    *a += 1;
}
void west(int* a, int* b) {
    *b -= 1;
}
void east(int* a, int* b) {
    *b += 1;
}

void clear() {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            check[i][j] = 0;
        }
    }
}

void walk(int i) {
    int c = arr[x[i]][y[i]];
    /**
    for(int k = 0; k < n; k++) {
        for(int j = 0; j < m; j++) {
            if(k == x[i] && j == y[i]) {
                printf("* ");
                continue;
            }
            printf("%d ", arr[k][j]);
        }
        printf("\n");
    }
    printf("x = %d, y = %d\n\n", x[i], y[i]);
    /**/
    check[x[i]][y[i]]++;
    if(check[x[i]][y[i]] > 1) {
        printf("NO\n");
        return;
    }

    if(c == 1) {
        if(x[i] <= 0) {
            printf("N\n");
            return;
        }
        north(&x[i], &y[i]);
    }
    else if(c == 2) {
        if(y[i] >= m - 1) {
            printf("E\n");
            return;
        }
        east(&x[i], &y[i]);
    }
    else if(c == 3) {
        if(x[i] >= n - 1) {
            printf("S\n");
            return;
        }
        south(&x[i], &y[i]);
    }
    else if(c == 4) {
        if(y[i] <= 0) {
            printf("W\n");
            return;
        }
        west(&x[i], &y[i]);
    }

    walk(i);
}

int main() {

    int i, j, k, c;

    scanf("%d %d %d", &m, &n, &k);
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    for(i = 0; i < k; i++) {
        scanf("%d %d", &y[i], &x[i]);
        x[i]--;
        y[i]--;
    }
    for(i = 0; i < k; i++) {
        walk(i);
        clear();
    }

    return 0;
}