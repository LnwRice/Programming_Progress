#include <stdio.h>
#include <math.h>

char arr[10], input[10000], str[10000];

void clear() {
    int i;
    for(i = 1; i < 5; i++) {
        arr[i] = 0;
    }
}

int main() {

    int i, j, k, c, n, m, x, y;
    char r;
    double s;

    scanf("%c", &input[0]);
    str[0] = input[0] - '0';
    for(i = 1, j = 1; input[i] != '*'; i++, j++) {
        scanf("%c", &input[i]);
        if(input[i] == '*') {
            break;
        }
        str[j] = input[i];
        if(input[i] == ' ') {
            continue;
        }
        else if(input[i-1] - '0' < 10 && input[i] - '0' < 10) {
            str[j-1] = (str[j-1] * 10) + str[j] - '0'; 
            str[j] = 0;
        }
        else if(input[i] - '0' < 10) {
            str[j] -= '0' + 'Z';
        }
    }

    for(i = 0; i < 50; i++) {
        if(str[i] < 10) {

        }
        printf("%c", str);
    } 

    return 0;

    for(i = 0; arr[i] != '*'; i++) {
        if(arr[i] - '0' < 10 || arr[i] == '*') {
            if(arr[2] != 0) {
                if(arr[2] == 'E') {
                    x += arr[0] - '0';
                    if(arr[1] == 'N') {
                        y += arr[0] - '0';
                    }
                    else {
                        y -= arr[0] - '0';
                    }
                }
                else {
                    x -= arr[0] - '0';
                    if(arr[1] == 'N') {
                        y += arr[0] - '0';
                    }
                    else {
                        y -=
                        x -= arr[0] - '0';
                    }
                }

            }
            else {
                if(arr[1] == 'N') {
                    y += arr[0] - '0';
                }
                else if(arr[1] == 'E') {
                    x += arr[0] - '0';
                }
                else if(arr[1] == 'S') {
                    y -= arr[0] - '0';
                }
                else {
                    x -= arr[0] - '0';
                }
            }
            arr[0] = arr[i];
            clear();
        }
    }

    printf("%d.000 %d.000\n", x, y);

    s = sqrt(1.0*x*x + 1.0*y*y);

    printf("%.3llf", s);

    return 0;
}