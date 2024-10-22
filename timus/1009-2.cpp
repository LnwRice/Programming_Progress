#include <stdio.h>

int arr[100], n, c, k;

void run(int index, int mul, int current) {
//88 1 9 -> 89 9 9 -> 90 81 9
//                 -> 90 81 1
//       -> 89 9 1 -> 90 9 9
    if(index == 90) {
        return;
    }
    if(current == k - 1) {
        run(index+1, mul*current, k-1);
        run(index+1, mul*current, 1);
    }
    else if(current == 1) {
        run(index+1, mul, k-1);
    }

    if(index == 89) {
        c += mul*current;
    }

}

void run2(int index) {
    int i, j;
    if(index == 90) {
        c++;
        return;
    }
    for(i = 0; i < k; i++) {
        arr[index] = i;
        if(arr[index] == 0 && arr[index-1] == 0) {
            continue;
        }
        run2(index+1);
    }
    return;
}

int main() {

    int i, j, m;

    scanf("%d %d", &n, &k);

    if(k == 2) {
        run2(90-n);
        printf("%d", c);
        return 0;
    }

    run(90-n, 1, k-1);

    printf("%d", c);

    return 0;
}