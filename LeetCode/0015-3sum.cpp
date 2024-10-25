/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

void swap(int *a, int *b) {
    int c = *a;
    *a = *b;
    *b = c;
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int **arr, *tmp, i, j, k, l, p, c, len = 0, a, b, count, index;
    int table[3];
    arr = (int **)malloc(100000 * sizeof(int *));
    tmp = (int *)malloc(200012 * sizeof(int));
    for(i = 0; i < 200002; i++) {
        tmp[i] = 0;
    }
    for(i = 0; i < numsSize; i++) {
        if(nums[i] < 0) {
            tmp[(-1 * nums[i]) + 100000]++;
        }
        else {
            tmp[nums[i]]++;
        }
    }
    /*
    for(i = 0; i < 7; i++) {
        printf("%d ", tmp[i]);
    }
    printf("\n");
    */
    for(i = 0; i < numsSize; i++) {
        a = nums[i];
        if(a < 0) {
            a *= -1;
            a += 100000;
        }
        tmp[a]--;
        for(j = i + 1; j < numsSize; j++) {
            b = nums[j];
            if(b < 0) {
                b *= -1;
                b += 100000;
            }
            tmp[b]--;
            c = nums[i] + nums[j];
            c = 0 - c;
            if(c < -100000 || c > 100000) {
                tmp[b]++;
                continue;
            }
            count = 0;
            index = c;
            if(c < 0) {
                index = (-1 * c) + 100000;
            }
            /*
            for(k = 0; k < 7; k++) {
                printf("%d ", tmp[k]);
            }
            printf("\n");
            printf("%d %d %d %d\n", nums[i], nums[j], index, tmp[index]);
            */
            if(tmp[index] > 0) {
                //printf("%d %d %d\n", i, j, c);
                for(k = 0; k < len; k++) {
                    count = 0;
                    table[0] = nums[i];
                    table[1] = nums[j];
                    table[2] = c;
                    for(l = 0; l < 3; l++) {
                        for(p = 0; p < 3; p++) {
                            if(arr[k][l] == table[p]) {
                                count++;
                                table[p] = -900009;
                                break;
                            }
                        }
                    }
                    if(count > 2) {
                        break;
                    }
                }
                if(count > 2) {
                    tmp[b]++;
                    continue;
                }
                arr[len] = (int *)malloc(3 * sizeof(int));
                arr[len][0] = nums[i];
                arr[len][1] = nums[j];
                arr[len][2] = c;
                for(k = 0; k < 3; k++) {
                    for(l = k + 1; l < 3; l++) {
                        if(arr[len][k] > arr[len][l]) {
                            swap(&arr[len][k], &arr[len][l]);
                        }
                    }
                }
                len++;
            }
            
            
            tmp[b]++;
        }
        tmp[a]++;
    }

    *returnSize = len;
    *returnColumnSizes = (int *)malloc((*returnSize) * sizeof(int));
    for(i = 0; i < *returnSize; i++) {
        (*returnColumnSizes)[i] = 3;
    }
    return arr;

}