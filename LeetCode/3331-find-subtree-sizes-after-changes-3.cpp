/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void merge(int* tmp, int* arr, int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(tmp, arr, start, mid);
    merge(tmp, arr, mid, end);
    
    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i] <= arr[j]) {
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

int* findSubtreeSizes(int* parent, int parentSize, char* s, int* returnSize) {
    int i, j, k, *tmp, *ans;
    *returnSize = parentSize;
    ans = (int *)malloc(parentSize * sizeof(int));
    tmp = (int *)malloc(parentSize * sizeof(int));
    
    
    for(i = 0; i < parentSize; i++) {
        ans[i] = 0;
        tmp[i] = parent[i];
    }
    for(i = 1; i < parentSize; i++) {
        //if(s[i] != s[parent[i]]) {
            for(j = parent[i]; j != -1; j = parent[j]) {
                if(s[i] == s[j]) {
                    tmp[i] = j;
                    /**
                    for(k = 0; k < parentSize; k++) {
                        printf("%d:%d ", k, parent[k]);
                    }
                    printf("\n");
                    /**/
                    break;
                }
            }
        //}
    }
    
    for(i = parentSize - 1; i >= 0; i--) {
        for(j = i; j != -1; j = tmp[j]) {
            ans[j]++;
        }
    }
    
    return ans;
}