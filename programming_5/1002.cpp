#include <stdio.h>

int tmp[10], roman[10];

int main() {

    int i, j, k, n, c;

    scanf("%d", &n);
    //printf("%d", n);

    for(i = 1; i <= n; i++) {
        //printf("%d\n", i);
        for(j = 0, c = i; c > 0; j++, c /= 10) {
            tmp[j] = c % 10;
        }
        
        //printf("%d %d %d\n", tmp[0], tmp[1], tmp[2]);

        if(tmp[0] > 0) {
            if(tmp[0] == 9 || tmp[0] == 4) {
                roman[(tmp[0] + 1) / 5]++;
                roman[0]++;
            }
            else if(tmp[0] >= 5) {
                roman[1]++;
                roman[0] += tmp[0] - 5;
            }
            else {
                roman[0] += tmp[0];
            }
        }
        
        if(tmp[1] > 0) {
            if(tmp[1] == 9 || tmp[1] == 4) {
                roman[(tmp[1] +11) / 5]++;
                roman[2]++;
            }
            else if(tmp[1] >= 5) {
                roman[3]++;
                roman[2] += tmp[1] - 5;
            }
            else {
                roman[2] += tmp[1];
            }
        }
        

        roman[4] += tmp[2];
        /*
        for(j = 0; j < 5; j++) {
            printf("%d ", roman[j]);
        }    
        printf("\n");
        */
    }

    for(i = 0; i < 5; i++) {
        printf("%d ", roman[i]);
    }

    return 0;
}