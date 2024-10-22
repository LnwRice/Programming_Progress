#include <stdio.h>
#include <math.h>

char arr[10];

void clear() {
    int i;
    for(i = 0; i < 8; i++) {
        arr[i] = 0;
    }
}

int main() {

    int i, j, k, c, n, m;
    char r;
    double s, x = 0, y = 0, a;

    for(i = 0; arr[i] != '*'; i++) {
        scanf("%c", &arr[i]);
        //printf("%c ", arr[i]);
        if(arr[i] == '*') {
            break;
        }

        if(arr[i] == ' ') {
            i--;
            a = 0;
            //printf("\narr[0] = %c, arr[0] - '0' = %d\n", arr[0], arr[0] - '0');
            for(j = 0; arr[j] - '0' >= 0 && arr[j] - '0' < 10; j++) {
                //printf("%d", arr[j]);
                a = a*10 + arr[j] - '0';
            }
            //printf("\nj = %d\n", j);
            //printf("\n%d\n", arr[j+1]);
            if(arr[j + 1] != ' ') {
                if(arr[j + 1] == 'E') {
                    x += sqrt(a*a/2.0);
                    if(arr[j] == 'N') {
                        y += sqrt(a*a/2.0);
                    }
                    else {
                        y -= sqrt(a*a/2.0);
                    }
                }
                else {
                    x -= sqrt(a*a/2.0);
                    if(arr[j] == 'N') {
                        y += sqrt(a*a/2.0);
                    }
                    else {
                        y -= sqrt(a*a/2.0);
                    }
                }

            }
            else {
                if(arr[j] == 'N') {
                    y += a;
                }
                else if(arr[j] == 'E') {
                    x += a;
                }
                else if(arr[j] == 'S') {
                    y -= a;
                }
                else {
                    x -= a;
                }
            }
            clear();
            i = -1;
            //printf("%d %d %d\n", i, x, y);
        }
    }

    printf("%.3lf %.3lf\n", x, y);

    s = sqrt(x*x + y*y);

    printf("%.3lf", s);

    return 0;
}