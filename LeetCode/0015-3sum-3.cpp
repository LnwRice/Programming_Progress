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

void merge(int* arr, int* tmp, int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(arr, tmp, start, mid);
    merge(arr, tmp, mid, end);
    
    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i] < arr[j]) {
            tmp[k] = arr[i];
            i++;
        }
        else {
            tmp[k] = arr[j];
            j++;
        }
    }

    while(i < mid) {
        tmp[k] = arr[i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = arr[j];
        j++;
        k++;
    }

    for(i = start; i < end; i++) {
        arr[i] = tmp[i];
    }
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int i, j, k, c, index, len = 0, a, b;
    int table[3];
    int **arr, *tmp;
    arr = (int **)malloc(100000 * sizeof(int *));
    tmp = (int *)malloc(200012 * sizeof(int));
    
    merge(nums, tmp, 0, numsSize);

    for(i = 0; i < 200001; i++) {
        tmp[i] = 0;
    }

    for(i = 0; i < numsSize; i++) {
        index = nums[i];
        if(nums[i] < 0) {
            index *= -1;
            index += 100000;
        }
        tmp[index]++;
    }

    for(i = 0; i < numsSize; i++) {
        while(i + 2 < numsSize && nums[i] == nums[i+2]) {
            i++;
        }

        a = nums[i];
        if(a < 0) {
            a *= -1;
            a += 100000;
        }
        tmp[a]--;

        for(j = i + 1; j < numsSize; j++) {
            while(j + 1 < numsSize && nums[j] == nums[j+1]) {
                j++;
            }
            c = nums[i] + nums[j];
            c *= -1;

            if(c < -100000 || c > 100000) {
                continue;
            }

            if(c < nums[j]) {
                continue;
            }

            index = c;
            if(index < 0) {
                index *= -1;
                index += 100000;
            }

            if(index < 0 || index > 200000) {
                continue;
            }

            b = nums[j];
            if(b < 0) {
                b *= -1;
                b += 100000;
            }
            tmp[b]--;

            if(tmp[index] > 0) {
                arr[len] = (int *)malloc(3 * sizeof(int));
                arr[len][0] = nums[i];
                arr[len][1] = nums[j];
                arr[len][2] = c;
                len++;
            }

            tmp[b]++;
        }
        tmp[a]++;

        if(i + 1 < numsSize && nums[i] == nums[i+1]) {
            i++;
        }
    }

    *returnSize = len;
    *returnColumnSizes = (int *)malloc((*returnSize) * sizeof(int));
    for(i = 0; i < *returnSize; i++) {
        (*returnColumnSizes)[i] = 3;
    }
    return arr;

}