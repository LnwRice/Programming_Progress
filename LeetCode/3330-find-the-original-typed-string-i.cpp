int possibleStringCount(char* word) {
    int i, j, k, *tmp, c = 1;
    tmp = (int *)malloc(100 * (sizeof(int)));
    for(i = 0; i < 26; i++) {
        tmp[i] = 0;
    }
    for(i = 0; word[i] != 0; i++) {
        tmp[word[i] - 'a']++;
    }
    for(i = 0; i < 26; i++) {
        if(tmp[i] > 1) {
            c += tmp[i] - 1;
        }
    }
    return c;
}