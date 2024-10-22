#include <stdio.h>
#include <math.h>

int bridge[2400][2400], n, m;
double min = 10000001;

void walk(int px, int py, double sum) {
    //printf("%d %d %.3lf\n", px, py, sum);
    if(px == n && py == m) {
        if(min > sum) {
            min = sum;
        }
        return;
    }
    if(px > n || py > m) {
        return;
    }
    if(sum >= min) {
        return;
    }
    

    walk(px+1, py, sum+1);
    walk(px, py+1, sum+1);
    if(bridge[px+1][py+1] == 1) {
        walk(px+1, py+1, sum + (sqrt(2)) );
    }

}

int main() {

    int i, j, k, l, c, x, y;

    scanf("%d %d", &n, &m);

    scanf("%d", &k);

    for(i = 0; i < k; i++) {
        scanf("%d %d", &x, &y);
        bridge[x][y] = 1;
        
    }
    /*
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            printf("%d ", bridge[i][j]);
        }
        printf("\n");
    }
    */
    //printf("%.3lf", sqrt(2));

    walk(0, 0, 0);

    //printf("%.3lf\n", min*100);

    printf("%d", (int)((min*100)+0.5));

    return 0;
}