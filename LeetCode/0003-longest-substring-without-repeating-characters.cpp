void clear(int *tmp) {
    int i;
    for(i = 0; i < 300; i++) {
        tmp[i] = 0;
    }
}

int lengthOfLongestSubstring(char* s) {
    int *tmp = (int *)malloc(300 * sizeof(int));
    int i, j, k, M = 0, c = 0;

    for(i = 0; i < 300; i++) {
        tmp[i] = 0;
    }

    for(i = 0, j = 0; s[i] != 0; i++) {
        if(s[i] == ' ') {
            continue;
        }
        tmp[s[i]]++;
        c++;
        if(tmp[s[i]] == 2) {
            for( ; j < i; j++) {
                if(s[j] == ' ') {
                    continue;
                }
                tmp[s[j]]--;
                c--;
                if(tmp[s[j]] == 1 || c == 1) {
                    break;
                }
            }
            //clear(tmp);
        }
        printf("%c %d\n", s[i], c);
        if(M < c) {
            M = c;
        }
    }

    printf("%d", M);
    return M;
}