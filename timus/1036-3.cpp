#include <stdio.h>

int n, s, tmp[101][1001], arr[101];
int count[100], len = 1;

int run(int index, int sum) {
    int i;
    if(index == n - 1) {
        /**
        for(i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
        /**/
        if(sum < 10) {
            return 1;
        }
        return 0;
    }
    for(i = 0; i <= 9; i++) {
        if(sum - i < 0) {
            return 0;
        }
        
        //ToN
        //count += run(index - 1, sum - i);

        if(tmp[n-index][sum-i] == -1) {
            //arr[index] = i;
            tmp[n-index][sum-i] = 0;
            if(run(index + 1, sum - i)) {
                tmp[n-index][sum-i]++;
            }
            //arr[index] = 0;
        }
        if(tmp[n-index][sum-i] > -1) {
            count[0] += tmp[n-index][sum-i];
            for(int j = 0; count[j] > 9; j++) {
                count[j+1] += count[j] / 10;
                count[j] %= 10;
                if(len < j + 1) {
                    len = j + 1;
                }
            }
        }
    }
    return 0;
}

int main() {

    int i, j, k, c, m, len;
    scanf("%d %d", &n, &s);

    for(i = 0; i < 101; i++) {
        for(j = 0; j < 1001; j++) {
            tmp[i][j] = -1;
        }
    }
    
    for(i = 0; i < 10; i++) {
        tmp[1][i] = 1;
    }

    c = run(0, s/2);

    for(i = len - 1; i >= 0; i--) {
        printf("%d", count[i]);
    }

    //printf("%lld\n", count * count);

    return 0;
}