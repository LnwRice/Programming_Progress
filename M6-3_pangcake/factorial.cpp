#include <stdio.h>

int get_factorial(int n) {
    if(n == 1) {
        return 1;
    }
    return n * get_factorial(n-1);
}

int main() {

    int i, j, k, n;
    scanf("%d", &n);

    printf("%d", get_factorial(n));

    return 0;
}