#include <stdio.h>

int prime[100000];
int bin[100000][9];

void dec_to_bin(int index, int n) {
	int i, j, k;
	for(i = n, j = 0; i > 0; i /= 2, j++) {
		printf("i = %d, i %% 2 = %d\n", i, i % 2);
		getchar();
		//bin[index][j] = i % 2;
	}
	printf("\n");
}

int main() {
	
	int i, j, k, n, len = 1, c;
	
	printf("Enter number : ");
	scanf("%d", &n);
	
	dec_to_bin(0, n);
	
	
	return 0;
}


/*
	if(n > 255 || n < 0) {
		printf("Invalid input\n");
		return 0;
	}
	
	prime[0] = 2;
	for(i = 3; len <= n; i++) {
		c = 1;
		for(j = 0; prime[j]*prime[j] <= i; j++) {
			if(i % prime[j] == 0) {
				c = 0;
				break;
			}
		}
		if(c) {
			prime[len] = i;
			len++;
		}
	}
	
	for(i = 0; i < n; i++) {
		printf("%d ", prime[i]);
	}
	
	printf("\n");
	for(i = 0; i < n; i++) {
		dec_to_bin(i, prime[i]);
		for(j = 7; j >= 0; j--) {
			//printf("%d", bin[i][j]);
		}
		//printf(" ");
	}
*/
