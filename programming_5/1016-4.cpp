#include <stdio.h>
#include <math.h>

char arr[10];

int main() {

    int j, a;
    double s, x = 0, y = 0;

    while(1) {
        scanf("%s", arr);
        if(arr[0] == '*') {
            break;
        }

        a = 0;
        //printf("\narr[0] = %c, arr[0] - '0' = %d\n", arr[0], arr[0] - '0');
        for(j = 0; arr[j] >= '0' && arr[j] <= '9'; j++) {
            //printf("%d", arr[j]);
            a = a * 10 + (arr[j] - '0');
        }
        //printf("\nj = %d\n", j);
        //printf("\n%d\n", arr[j+1]);
        for( ; arr[j] != 0; j++) {
            if(arr[j] == 'N') {
                y += a;
            }
            else if(arr[j] == 'E') {
                x += a;
            }
            else if(arr[j] == 'S') {
                y -= a;
            }
            else if(arr[j] == 'W') {
                x -= a;
            }
            else {
                for(;;);
            }
        }
        //printf("%d %d %d\n", i, x, y);
    }

    printf("%.3lf %.3lf\n", x, y);

    s = sqrt(x * x + y * y);

    printf("%.3lf\n", s);

    return 0;
}