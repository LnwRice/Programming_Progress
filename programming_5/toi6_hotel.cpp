#include <stdio.h>

int n, sum, total, min = 2000000000, tmp[100000], room[] = {1, 2, 5, 15}, price[] = {500, 800, 1500, 3000};

void run(int index) {
    int i;
    if(sum == n) {
        for(i = 0; i < index; i++) {
            printf("%d ", room[tmp[i]]);
        }
        printf("\n");
        if(total < min) {
            min = total;
        }
        
        
        return;
    }
    for(i = 3; i >= 0; i--) {
        if(sum + room[i] > n) {
            continue;
        }
        if(total + price[i] > min) {
            return;
        }
        tmp[index] = i;
        sum += room[i];
        total += price[i];
        run(index + 1);
        tmp[index]= 0;
        sum -= room[i];
        total -= price[i];
    }
}

int main() {

    int i, j, k;

    scanf("%d", &n);

    run(0);
    printf("%d", min);

    return 0;
} 
