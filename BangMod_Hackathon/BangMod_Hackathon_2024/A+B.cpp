#include <stdio.h>

char in_a[10000], in_b[10000];
int a[10000], b[10000], c[10000];

int main() {
	
	int i, j, k, l, n, len_a, len_b, M, len_c, count;
	
	scanf("%s", in_a);
	scanf("%s", in_b);
	
	len_a = 0;
	len_b = 0;
	for(i = 0; in_a[i] != 0 || in_b[i] != 0; i++) {
		
		if(in_a[i] != 0) {
			a[i] = in_a[i] - 48;
			len_a++;
		}
		
		if(in_b[i] != 0) {
			b[i] = in_b[i] - 48;
			len_b++;
		}
		
	}
	
	printf("len_a = %d\n", len_a);
	printf("len_b = %d\n", len_b);
	
	M = len_a;
	if(M < len_b) {
		M = len_b;
	}

	printf("M = %d\n", M);
	
	len_c = 0;
	for(i = 1; i <= M; i++) {
		
		printf("i = %d\n", i);
		
		if(len_a - i >= 0 && len_b - i >= 0) {
			c[M + 1 - i] = c[M + 1 - i] + a[len_a - i] + b[len_b - i];
		}
		else if(len_a - i < 0 && len_b - i >= 0) {
			c[M+1-i] = c[M+1-i] + len_b - i;
		}
		else if(len_a - i >= 0 && len_b - i < 0) {
			c[M+1-i] = c[M+1-i] + len_a - i;
		}
		
		printf("%d %d\n", M + 1 - i, c[M + 1 - i]);
		
		while(c[M + 1 - i] >= 10) {
			c[M + 1 - i] = c[M + 1 - i] - 10;
			printf("c[%d] = %d\n", M - i, c[M - i]);
			c[M - i] = c[M - i] + 1;
			printf("c[%d] + 1 = %d\n", M - i, c[M - i]);
		}
		
		printf("%d %d\n\n", M + 1 - i, c[M + 1 - i]);
		
	}
	
	printf("\n");
	printf("0 %d\n", c[0]);
	
	if(c[0] != 0) {
		printf("%d ", c[0]);
	}
	for(i = 1; i <= M; i++) {
		printf("%d ", c[i]);
	}
	
	
	//printf("%d %c\n", a[0], a[0]);
	//printf("%d %c\n", b[0], b[0]);
	
	return 0;
}
