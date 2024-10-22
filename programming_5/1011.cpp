#include <stdio.h>

char arr[100][100], str[2];

int check(int x, int y, char b) {

    printf("%d %d b = %c\n", x, y, b);
    int i, j, k, sum = 1;
    int tmp[100][100];
    int queueX[1000], queueY[1000];

    tmp[x][y] = 1;
    queueX[0] = x;
    queueY[0] = y + 1;
    queueX[1] = x + 1;
    queueY[1] = y;
    queueX[2] = x;
    queueY[2] = y - 1;
    queueX[3] = -1;

    for(i = 0, j = 3; queueX[i] != -1; i++) {
        printf("queue: %d %d\n", queueX[i], queueY[i]);
        if(tmp[queueX[i]][queueY[i]] != 1 && arr[queueX[i]][queueY[i]] == b) {
            printf("%d %d\n", queueX[i], queueY[i]);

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

            arr[queueX[i]][queueY[i]] = '-';
        }
    }

    if(sum == 1) {
        arr[x][y] = b;
        return -5;
    }
    return sum*5;

}

int run(int x, int y, char b) {
    

    printf("run: %d %d\n", x, y);
    int i, j, k;

    for(i = x; ; i++) {
        if(arr[i+1][y] != '-') {
            break;
        }
    }

    return check(i, y, b);

}

void gravity(int n, int m) {
    int i, j;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(arr[i][j] != '#' && arr[i][j] != '#') {
                if(arr[i+1][j] == '-') {
                    arr[i+1][j] = arr[i][j];
                    arr[i][j] = '-';
                }
            }
        }
    }
}

int main() {

    int i, j, k, n, m, c, x, y, score = 0, l, oscore = 0;
    char command, b;

    scanf("%d %d", &n, &m);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            scanf("%s", str);
            arr[i][j] = str[0];
        }
    }
    gravity(n, m);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            oscore = score;
            if(arr[i][j] != '#' && arr[i][j] != '-') {
                score += run(i, j, arr[i][j]);
                if(score < oscore) {
                    score = oscore;
                }
            }
        }
        //printf("%d\n", score);
    }

    scanf("%d", &k);

    for(i = 0; i < k; i++) {
        scanf("%d %d %c", &x, &y, &command);
        x++;
        y++;
        
        if(command == 'L' && arr[x][y-1] == '-') {
            b = arr[x][y];
            arr[x][y] = '-';
            score += run(x, y-1, b);
        }
        else if(command == 'R' && arr[x][y+1] == '-') {
            b = arr[x][y];
            arr[x][y] = '-';
            score += run(x, y+1, b);
        }
        else if(arr[x][y] == '#' || arr[x][y] == '-') {
            score -= 5;
        }
        else {
            score -= 5;
        }

        gravity(n, m);

        //printf("%d\n", score);
    }

    printf("%d\n", score);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            printf("%c ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}