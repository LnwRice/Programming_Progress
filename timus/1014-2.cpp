#include <stdio.h>

int t[120000], t2[120000];

int main() {
	
	int i, j, n, c, Rice;
	
	c = 0;
	
	scanf("%d", &n);
	
	while(n != 0) {
		
		for(i = 9; i > 1; i--) {
			if((n % i) == 0) {
				n = n / i;
				t[c] = i;
				c++;
				break;
			}
			
		}

		if(i == 1) {
			break;
		}

	}

	if(c == 0) {
		printf("-1");
	}
	else {
		
		for(Rice = 2; Rice <= 9; Rice++) {
		
			for(i = 0; i <= c; i++) {
				if(t[i] == Rice) {
					printf("%d", t[i]);
					t[i] = -1;
				}
			}
			
		}
		
	}
	
		
	return 0;
	
}
