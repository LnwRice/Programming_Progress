#include <stdio.h>

char str[256];
char oper[5] = {'(', ')', '^', '*', '+'}; 
int start, end, len, max, is_null;
int tmp[12], count;
int cmd[24][256];

void show() {
    if(is_null) {
        printf("null");
    }
    else {
        for(int k = start; k < end; k++) {
            printf("%c", str[k]);
        }
    }
    printf("\n");
}

int find() {
    int i, j;
    count = 0;
    for(i = 0; i < 5; i++) {
        tmp[i] = 0;
    }
    for(i = start; i < end; i++) {
        for(int j = 4; j >= 0; j--) {
            if(count == 0 && str[i] == oper[j]) {
                tmp[j]++;
                break;
            }
        }
        if(str[i] == oper[0]) {
            count++;
        }
        if(str[i] == oper[1]) {
            count--;
        }
    }

    for(j = 4; j >= 0; j--) {
        if(tmp[j] > 0) {
            return j;
        }
    }
    return -1;
} 

void print_op(int r) {
    printf("op(%d,", r);
}

void run(int r) {
    int i, start_range = start, end_range = end, c = 0;
    max = find();
    //printf("%d ", max);
    //printf("%d %d\n", start_range, end_range);

    if(end - start == 1) {
        //while(1);
        if(r != 1) {
            is_null = 1;
        }
        return;
    }

    if(max == -1) {
        is_null = 1;
        return;
    }
    if(max == 0) {
        if(str[start] == '(' && str[end-1] == ')') {
            if(r != 1) {
                is_null = 1;
                return;
            }
            start++;
            end--;
            return;
        }

        printf("error\n");
        while(1);
    }

    count = 0;
    for(i = start; i < end; i++) {
        if(str[i] == oper[0]) {
            count++;
        }
        if(str[i] == oper[1]) {
            count--;
        }
        if(count != 0) {
            continue;
        }

        if(max == 1) {
            if(str[i] == oper[max]) {
                end_range = i + 1;
            }
            if(str[i] == oper[max-1]) {
                start_range = i;
                c++;
            }
        }
        else if(str[i] == oper[max]) {
            if(c > 0) {
                start_range = end_range + 1;
            }
            end_range = i;
            c++;

        }
        else if(i == end - 1) {
            start_range = end_range + 1;
            end_range = end;
            c++;
        }

        if(c == r) {
            break;
        }
    }
    
    if(c != r) {
        //printf("c != r\n");
        is_null = 1;
        return;
    }

    start = start_range;
    end = end_range;
}

int main() {

    int i, j, k, n, r;

    scanf("%s", str);
    for(len = 0; str[len] != 0; len++);
    scanf("%d", &n);

    //if(len == 1) while(1);

    for(i = 0; i < n; i++) {
        start = 0;
        end = len;
        is_null = 0;

        for(j = 0; ; j++) {
            scanf("%d", &r);
            cmd[i][j] = r;

            if(r == 0) {
                for(k = j - 1; k >= 0; k--) {
                    print_op(cmd[i][k]);
                }
                printf("p");
                for(k = 0; k < j; k++) {
                    printf(")");
                }
                printf("=");

                if(is_null) {
                    printf("null");
                }
                else {
                    for(k = start; k < end; k++) {
                        printf("%c", str[k]);
                    }
                }
                printf("\n");
                break;
            }
            
            run(r);
            //show();
        }
    }

    return 0;
}

//a^a*v+b*a*b^d+k*u^i*y