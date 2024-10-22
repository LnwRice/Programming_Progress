#include <stdio.h>

int arr[100], n, k;

int find_ans(int index) {
    int i, ans;

    if(index == n) {
        //*
        for(i = 0; i < n; i++) {
            if(arr[i] == 0) {
                if(i == 0 || arr[i - 1] == 0) {
                    return 0;
                }
            }
        }
        /**/
        return 1;
    }

    ans = 0;
    //*
    for(i = 0; i < k; i++) {
        arr[index] = i;
        ans += find_ans(index + 1);
    }
    /**/
    /*
    for(i = 0; i < k; i++) {
        if((index == 0 || arr[index - 1] == 0) && i == 0) {
            continue;
        }
        arr[index] = i;
        ans += find_ans(index + 1);
    }
    /**/
    /*
    for(i = 0; i < 2; i++) {
        if((index == 0 || arr[index - 1] == 0) && i == 0) {
            continue;
        }
        arr[index] = i;
        if(i == 0) {
            ans += find_ans(index + 1);
        } else {
            ans += find_ans(index + 1) * (k - 1);
        }
    }
    /**/
    /*
    if(index > 0 && arr[index - 1] != 0) {
        arr[index] = 0;
        ans += find_ans(index + 1);
    }
    arr[index] = 1;
    ans += find_ans(index + 1) * (k - 1);
    /**/

    return ans;
}

int main() {
    scanf("%d %d", &n, &k);

    printf("%d\n", find_ans(0));

    return 0;
}