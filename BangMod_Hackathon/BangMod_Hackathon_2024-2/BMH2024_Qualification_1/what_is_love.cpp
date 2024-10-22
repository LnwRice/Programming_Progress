#include <stdio.h>

char str[200000];
int tmp[200000];

int main() {
	
	int i, j, k, m, n, len, c, M = 0;
	
	for(i = 0; ; i++) {
		str[i] = getchar();
		if(str[i] == '\n') {
			sscanf(str, "%d", &c);
			if(M < c) {
				M = c;
			}
			if(c < 20 && c > 0) {
				tmp[c]++;
			}
			i = -1;
		}
		if(str[i] == 'p') {
			break;
		}
	}
	
	for(i = 1; i <= M; i++) {
		if(tmp[i] > 0) {
			printf("%d", i);
			if(i != M) {
				printf(" ");
			}
		}
	}
	//printf("\n");
	
	return 0;
}
