#include <stdio.h>
#include <math.h>

int bridge[2400][2400], queue[2][1210001], n, m, c = 1;
double sum[2400][2400];

void run(int index) {
    //printf("%d\n", index);
    int i = queue[0][index], j = queue[1][index];
    if(i > n || j > m) {
        printf("%d %d %d %d %d %d\n", c, index, i, j, n, m);
        printf("\nError\n");
        return;
    }
    if(index > 0 && i == 0 && j == 0) {
        return;
    }

    if(i + 1 <= n && j + 1 <= m && bridge[i+1][j+1] == 1 && sum[i+1][j+1] == 0) {
        sum[i+1][j+1] = sum[i][j] + sqrt(2);
        queue[0][c] = i + 1;
        queue[1][c] = j + 1;
        c++;
    }
    if(j + 1 <= m && sum[i][j+1] == 0) {
        sum[i][j+1] = sum[i][j] + 1;
        queue[0][c] = i;
        queue[1][c] = j + 1;
        c++;
    }
    if(i + 1 <= n && sum[i+1][j] == 0) {
        sum[i+1][j] = sum[i][j] + 1;
        queue[0][c] = i + 1;
        queue[1][c] = j;
        c++;
    }
    //run(index + 1);
}


int main() {

    int i, j, k, l, x, y;

    scanf("%d %d", &n, &m);

    scanf("%d", &k);

    for(i = 0; i < k; i++) {
        scanf("%d %d", &x, &y);
        bridge[x][y] = 1;
        
    }

    //printf("pass\n\n");

    for(i = 0; i < c; i++) {
        run(i);
    }

    //printf("%d\n", c);

    printf("%d", (int)((sum[n][m]*100)+0.5));

    return 0;
}