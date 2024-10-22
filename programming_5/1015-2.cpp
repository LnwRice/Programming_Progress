#include <stdio.h>
#include <math.h>

int table[100][100];
int count[100];

int check(int x, int y) {

    if(table[x][y] == 0) {
        return 9;
    }

    int i, j, sum = 1, tar = table[x][y];
    table[x][y] = 0;
    int tmp[100][100];
    int queueX[1000], queueY[1000];
    tmp[x][y] = 1;
    queueX[0] = x;
    queueY[0] = y+1;
    queueX[1] = x+1;
    queueY[1] = y;
    queueX[2] = x;
    queueY[2] = y-1;
    queueX[3] = -1;

    for(i = 0, j = 3; queueX[i] != -1; i++) {
        //printf("queue: %d %d\n", queueX[i], queueY[i]);
        if(tmp[queueX[i]][queueY[i]] != 1 && table[queueX[i]][queueY[i]] == tar) {
            //printf("%d %d\n", queueX[i], queueY[i]);
            table[queueX[i]][queueY[i]] = 0;
            tmp[queueX[i]][queueY[i]] == 1;
            queueX[j] = queueX[i];
            queueY[j] = queueY[i] + 1;
            j++;
            queueX[j] = queueX[i] + 1;
            queueY[j] = queueY[i];
            j++;
            queueX[j] = queueX[i];
            queueY[j] = queueY[i] - 1;
            j++;
            queueX[j] = -1;
            sum++;
            if(abs(queueX[i] - x) > 1 || abs(queueY[i] - y) > 1) {
                sum += 3;
            }
        }
    }
    
    return sum;

}


int main() {

    int i, j, k, c = 0, n, m, s;

    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            scanf("%d", &table[i][j]);
        }
    }
    /**/
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            if(check(i, j) == 3) {
                //printf("%d %d\n", i, j);
                c++;
            }
        }
    }
    /**/
    //printf("%d\n", check(4, 2));

    printf("%d\n", c);   

    return 0;
}