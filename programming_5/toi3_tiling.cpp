#include <stdio.h>

int arr[20][20], n, c;

int in_map(int x, int y) {
    if(x > 0 && y > 0 && x <= n && y <= n) {
        return 1;
    }
    return 0;
}

int is_val(int val, int x, int y) {
    if(!in_map(x, y)) {
        return 0;
    }
    if(arr[x][y] == val) {
        return 1;
    }
    return 0;
}

int pattern(int x, int y) {
    if(is_val(arr[x][y], x+1, y) && is_val(arr[x][y], x, y+1)) return 1;
    if(is_val(arr[x][y], x-1, y) && is_val(arr[x][y], x, y-1)) return 1;
    if(is_val(arr[x][y], x, y+1) && is_val(arr[x][y], x-1, y)) return 1;
    if(is_val(arr[x][y], x, y-1) && is_val(arr[x][y], x+1, y)) return 1;
    return 0;
}

void clear(int val, int x, int y) {
    if(arr[x][y] == 0) {
        return;
    }
    arr[x][y] = 0;
    if(is_val(val, x - 1, y)) {
        c++;
        clear(val, x - 1, y);
    }
    if(is_val(val, x + 1, y)) {
        c++;
        clear(val, x + 1, y);
    }
    if(is_val(val, x, y - 1)) {
        c++;
        clear(val, x, y - 1);
    }
    if(is_val(val, x, y + 1)) {
        c++;
        clear(val, x, y + 1);
    }
}

void show() {
    int i, j;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main() {

    int i, j, k, t = 0;

    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            if(arr[i][j] == 0) continue;
            if(!pattern(i, j)) continue;
            
            c = 1;
            clear(arr[i][j], i, j);
            //show();
            //printf("%d\n", c);
            if(c == 3) {
                t++;
            }
        }
    }

    printf("%d", t);

    return 0;
}