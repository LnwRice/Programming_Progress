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

int maxFrequency(int* nums, int numsSize, int k, int numOperations) {
    int tmp[100001], i, j, l = 2, j2, M = 0, c, count;
    merge(nums, tmp, 0, numsSize);
    if(numOperations < 2) {
        l = 1;
    }
    for(i = 0; i < numsSize; i++) {
        c = 0;
        count = 1;
        for(j = i + 1; j < numsSize && c < numOperations; j++) {
            if(nums[i] == nums[j]) {
                count++;
            }
            else if(nums[i] + (k * l) >= nums[j]) {
                c++;
                count++;
            }
            else {
                break;
            }
        }
        
        //printf("%d %d %d %d\n", i, l, j, j2);
        
        if(M < count) {
            M = count;
        }
    }
    return M;
}