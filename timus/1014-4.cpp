#include <stdio.h>

int t[1000];

int main() {
	
	int i, j, n;
	
	scanf("%d", &n);
	
	if(n == 1) {
		printf("1");
		return 0;
	}
	
	while(n > 1) {
		
		for(i = 9; i > 1; i--) {
			
			if(n % i == 0) {
				n = n / i;
				t[i]++;
				break;
			}
			else if(i == 2) {
				break;
			}
		}
		
		if(i == 2) {
			break;
		}
		
	}
	
	if(n == 0) {
		printf("10");
	}
	else if(n != 1) {
		printf("-1");
	}
	else {
		while(1) {
			for(i = 2; i < 10; i++) {
				
				if(t[i] != 0) {
					printf("%d", i);
					t[i]--;
					break;
				}
				else if(i == 9) {
					break;
				}
				
			}
			if(i == 9) {
				break;
			}
		}
	}
	 
	return 0;
	
}
