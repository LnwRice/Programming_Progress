#include <stdio.h>
#include <string.h>

int map[52][52][50], tmp[50], len[52][52], dog[52][52];

int plus(int* a, int* b, int* result, int len_a, int len_b) {
    int i, j, k = 0, len;
    for(i = 0; i < 50; i++) tmp[i] = 0;
    i = len_a;
    j = len_b;
    for(i -= 1, j -= 1; i >= 0 || j >= 0; k++) {
        if(i >= 0) tmp[k] += a[i];
        if(j >= 0) tmp[k] += b[j];
        if(tmp[k] > 9) {
            tmp[k] %= 10;
            tmp[k+1] += 1;
        }

        if(i >= 0) i--;
        if(j >= 0) j--;
    }

    if(tmp[k] != 0) k++;
    len = k;

    for(i = 0, k -= 1; k >= 0; k--, i++) {
        result[i] = tmp[k];
    }

    return len;
}

void show1(int x, int y) {
    for(int i = 0; i < len[x][y]; i++) {
        printf("%d", map[x][y][i]);
    }
}

void show(int n, int m) {
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            show1(i, j);
            printf(" ");
        }
        printf("\n");
    }
    
    printf("\n");
}

int main() {

    int i, j, k, n, m, o, x, y;

    scanf("%d %d %d", &m, &n, &o);

    for(i = 0; i < o; i++) {
        scanf("%d %d", &y, &x);
        dog[x][y] = 1;
    }

    map[1][1][0] = 1;
    len[1][1] = 1;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(dog[i][j] == 1) continue;
            if(i == 1 && j == 1) continue;
            len[i][j] = plus(map[i-1][j], map[i][j-1], map[i][j], len[i-1][j], len[i][j-1]);
            //printf("%d ", len[i][j]);
        }
        //printf("\n");
    }

    //printf("\n%d\n", map[1][1][0]);

    //show(n, m);
    /*/*/
    if(len[n][m] > 18) {
        while(1);
    }
    for(i = 0; i < len[n][m]; i++) {
        printf("%d", map[n][m][i]);
    }
    if(len[n][m] == 0) {
        printf("0");
    }
    /**/
    return 0;
}