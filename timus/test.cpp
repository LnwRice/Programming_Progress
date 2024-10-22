#include <stdio.h>

int arr[100];

int i, j, k, n, m;

long long c = 0;

void run(int index) {
    int i, j;
    if(index == n) {
        for(j = 0; j < n; j++) {
            printf("%d", arr[j]);
        }
        printf("\n");
        return;
    }

    for(i = 1; i <= n; i++) {
        arr[index] = i;
        run(index+1);
    }

}

int main() {

    scanf("%d", &n);
    
    run(0);

    return 0;
}