#include <ctype.h>
#include <stdio.h>

char arr[10][100], arr2[10][100];

int main() {

    int n, m, i, j, k;
    long long a = 0, b = 0;

    scanf("%d %d", &n, &m);

    for(i = 0; i < 3; i++) {
        for(j = 0; j < n * 4; j++) {
            scanf("%c", &arr[i][j]);     
            //arr[i] = getline();   
        }
    }
    for(i = 0; i < 3; i++) {
        for(j = 0; j < m * 4; j++) {
            if(i == 2 && j == m * 4 - 1) {
                break;
            }
            scanf("%c", &arr2[i][j]);        
        }
    }
    /**
    for(i = 0; i < 3; i++) {
        for(j = 0; j < n * 4; j++) {
            printf("%d ", arr[i][j]);        
        }
        printf("\n");
    }
    /**/
    //printf("%d\n", arr[1][2]);

    for(i = 0; i < n; i++) {
        if(arr[1][i*4 + 2 + 1] == ' ') {
            if(arr[2][i*4 + 0 + 1] == ' ') {
                a = a*10 + 5;
            }
            else {
                a = a*10 + 6;
            }
        }
        else if(arr[0][i*4 + 1 + 1] == ' ') {
            //printf("%d\n", i*3 + 1 + i);
            if(arr[1][i*4 + 1 + 1] == ' ') {
                a = a*10 + 1;
            }
            else {
                a = a*10 + 4;
            }
        }
        else if(arr[1][i*4 + 1 + 1] == ' ') {
            if(arr[1][i*4 + 0 + 1] == ' ') {
                a = a*10 + 7;
            }
            else {
                a = a*10 + 0;
            }
        }
        else if(arr[1][i*4 + 0 + 1] == ' ') {
            if(arr[2][i*4 + 0 + 1] == ' ') {
                a = a*10 + 3;
            }
            else {
                a = a*10 + 2;
            }
        }
        else {
            if(arr[2][i*4 + 0 + 1] == ' ') {
                a = a*10 + 9;
            }
            else {
                a = a*10 + 8;
            }
        }
        //printf("%lld\n", a);
    }
    
    //printf("%c", arr2[4][3]);

    for(i = 0; i < m; i++) {
        if(arr2[1][i*4 + 2 + 1] == ' ') {
            if(arr2[2][i*4 + 0 + 1] == ' ') {
                b = b*10 + 5;
            }
            else {
                b = b*10 + 6;
            }
        }
        else if(arr2[0][i*4 + 1 + 1] == ' ') {
            if(arr2[1][i*4 + 1 + 1] == ' ') {
                b = b*10 + 1;
            }
            else {
                b = b*10 + 4;
            }
        }
        else if(arr2[1][i*4 + 1 + 1] == ' ') {
            if(arr2[1][i*4 + 0 + 1] == ' ') {
                b = b*10 + 7;
            }
            else {
                b = b*10 + 0;
            }
        }
        else if(arr2[1][i*4 + 0 + 1] == ' ') {
            if(arr2[2][i*4 + 0 + 1] == ' ') {
                b = b*10 + 3;
            }
            else {
                b = b*10 + 2;
            }
        }
        else {
            if(arr2[2][i*4 + 0 + 1] == ' ') {
                b = b*10 + 9;
            }
            else {
                b = b*10 + 8;
            }
        }
        //printf("%lld\n", b);
    }

    //printf("%lld %lld\n", a, b);
    printf("%lld", a+b);

    return 0;
}