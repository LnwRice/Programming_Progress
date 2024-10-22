#include <stdio.h>

int t[24];

int main() {
	
	int i, j, n;
	
	scanf("%d", &n);
	
	if(n == 0) {
		printf("10");
		return 0;
	}
	if(n == 1) {
		printf("1");
		return 0;
	}
	
	for(i = 9; i > 1; i--) {
		
		for(j = i; ;) {
			
			if(n % j == 0) {
				n = n / j;
				t[j]++;
				//printf("%d\n", i);
			}
			else {
				break;
			}
			
		}
		
	}
	
	if(n != 1) {
		printf("-1");
		return 0;
	}
	
	for(i = 2; i < 10; i++) {
		
		for(j = t[i]; j > 0; j--) {
			
			printf("%d", i);
			
		}
		
	}
	
	return 0;
	
}
