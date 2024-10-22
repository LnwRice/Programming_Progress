#include <stdio.h>

char str[10000];
int s[12];

int main() {

    int i, j, k, n, m, c;

    scanf("%s", str);

    for(i = 0; str[i] != 0; i++) {
        if(str[i] == '-') {
            s[str[i+1] - '0'] = 0;
            i++;
        }
        else {
            s[str[i] - '0'] = 1;
        }
    }

    for(i = 1; i <= 10; i++) {
        if(s[i] == 0) {
        	printf("-");
		}
		else {
			printf("1");
		}
    }
    printf("\n");

    return 0;
}
