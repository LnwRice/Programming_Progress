#include <stdio.h>

char arr[100][100], str[2];
int m, n;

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

int clear(int x, int y, char b) {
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
        if(tmp[queueX[i]][queueY[i]] != 1 && arr[queueX[i]][queueY[i]] == b) {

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
            /**
            for(i = 1; i <= n; i++) {
                for(j = 1; j <= m; j++) {
                    printf("%c ", arr[i][j]);
                }
                printf("\n");
            }
            /**/
        }
    }

    if(sum == 1) {
        return -1;
    }
    return sum*5;
}

int check() {
    int i, j, score = 0, c;
    char b;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(arr[i][j] == '#' || arr[i][j] == '-') {
                continue;
            }
            if(arr[i][j] == arr[i][j+1] || arr[i][j] == arr[i+1][j]) {
                b = arr[i][j];
                arr[i][j] = '-';
                c = clear(i, j, b);
                if(c != -1) {
                    score += c;
                }
                gravity(n, m);
                i = 1;
                j = 0;
            }
        }
    }

    return score;
    
}

int main() {

    int i, j, k, c = 0, x, y, score = 0;
    char command;

    scanf("%d %d", &n, &m);
    /**
    if(m == 5) {
        n /= 0;
    }
    /**/
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            scanf("%s", &str);
            arr[i][j] = str[0];
            if(arr[i][j] >= '#') {
                c++;
            }
        }
    }

    if(c > 12) {
        //c /= 0;
        //while(1);
    }

    gravity(n, m);
    score += check();

    scanf("%d", &k);
    for(i = 0; i < k; i++) {
        scanf("%d %d %c", &x, &y, &command);
        x++;
        y++;
        if(arr[x][y] == '#' || arr[x][y] == '-') {
            score -= 5;
            continue;
        }
        if(command == 'L') {
            if(arr[x][y-1] == '-') {
                arr[x][y-1] = arr[x][y];
                arr[x][y] = '-';
                gravity(n, m);
                score += check();
            }
            else {
                //printf("%d %d\n", x, y);
                score -= 5;
            }
        }
        else if(command == 'R') {
            if(arr[x][y+1] == '-') {
                arr[x][y+1] = arr[x][y];
                arr[x][y] = '-';
                gravity(n, m);
                score += check();
            }
            else {
                score -= 5;
            }
        }
        else {
            score -= 5;
        }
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