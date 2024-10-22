#include <stdio.h>

int len;
char p[1000];
char arr[2200];

int run(int index, int start, int end) {
    if(end <= start) {
        printf("null\n");
        return 1;
    }
    int i, j, q, previous = start, c = 0;
    q = arr[index];
    if(q == 0) {
        for(i = start; i < end; i++) {
            printf("%c", p[i]);
        }
        printf("\n");
        return 1;
    }

    
    if(end - 1 == start && q == 1) {
        return run(index+1, previous, end);
    }

    //sum
    for(i = start, j = 0; i < end; i++) {
        if(p[i] == '(') {
            j++;
        }
        if(p[i] == ')') {
            j--;
        }
        if(j == 0 && p[i] == '+') {
            c++;
            if(q == c) {
                return run(index+1, previous, i);
            }
            previous = i + 1;
        }
    }
    if(c != 0) {
        if(c + 1 == q) {
            return run(index+1, previous, end);
        }
        printf("null\n");
        return 1;
    }

    //mul
    c = 0;
    for(i = start, j = 0; i < end; i++) {
        if(p[i] == '(') {
            j++;
        }
        if(p[i] == ')') {
            j--;
        }
        //printf("%c ", p[i]);
        if(j == 0 && p[i] == '*') {
            c++;
            if(q == c) {
                //printf("\n");
                return run(index+1, previous, i);
            }
            previous = i + 1;
        }
    }
    //printf("\n%d %d %d\n", index, q, end);
    if(c != 0) {
        if(c + 1 == q) {
            return run(index+1, previous, end);
        }
        printf("null\n");
        return 1;
    }

    //expo
    c = 0;
    for(i = start, j = 0; i < end; i++) {
        if(p[i] == '(') {
            j++;
        }
        if(p[i] == ')') {
            j--;
        }
        if(j == 0 && p[i] == '^') {
            c++;
            if(q == c) {
                return run(index+1, previous, i);
            }
            previous = i + 1;
        }
    }
    if(c != 0) {
        if(c + 1 == q) {
            return run(index+1, previous, end);
        }
        printf("null\n");
        return 1;
    }

    if(q != 1) {
        printf("null\n");
        return 1;
    }
    return run(index+1, previous+1, end-1);

    return -1;
}

int main() {

    int i, j, k, c = 0, m, n;

    scanf("%s", p);
    scanf("%d", &n);
    
    for(len = 0; p[len] != 0; len++);
    /**
test 3 : 
b*c+d^e+f*g
5
1 1 0
2 2 0
3 1 0
3 2 1 0

test 4 : 
b^c*d^e+f+g
4
1 1 0
2 1 0
2 2 0
1 2 1 0
    /**/
    /**
    scanf("%d %d %d", &c, &c, &c);
    if(c != 0) {
        return 0;
    }
    scanf("%d %d %d", &c, &c, &c);
    if(c != 0) {
        return 0;
    }
    scanf("%d %d %d", &c, &c, &c);
    if(c != 0) {
        return 0;
    }
    scanf("%d %d %d %d", &c, &c, &c, &c);
    if(c == 0) {
        while(1);
    }
    /**/
    for(i = 0; i < n; i++) {
        for(j = 0; arr[j] != 0; j++) {
            arr[j] = 0;
        }
        for(j = 0; ; j++) {
            scanf("%d", &arr[j]);
            if(arr[j] == 0) {
                break;
            }
        }
        for(j = j - 1; j >= 0; j--) {
            printf("op(%d,", arr[j]);
        }
        printf("p");
        for(j = 0; arr[j] != 0; j++) {
            printf(")");
        }
        printf("=");
        c = run(0, 0, len); 
        if(c == -1) {
            printf("null\n");
        }   
    }



    return 0;
}