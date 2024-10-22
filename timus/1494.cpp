#include <stdio.h>

int arr[100001], p[100001], tmp[100001];

int main() {
	
	int i, j, k, n, c, previous, check, M;
	
	scanf("%d", &n);
	
	scanf("%d", &arr[1]);
	M = arr[1];
	c = 1;
	//printf("%d\n", arr[1]);
	for(j = 1; j < arr[1]; j++) {
		p[c] = j;
		//printf("%d\n", p[c]);
		c++;
	}
	
	if(arr[1] > n) {
		printf("Cheater");
		return 0;
	}
	
	for(i = 2; i <= n; i++) {
		scanf("%d", &arr[i]);
		
		if(arr[i] > M) {
			
			j = M + 1;
			
			for( ; j < arr[i]; j++) {
				p[c] = j;
				//printf("%d\n", p[c]);
				c++;
			}
		} 
		else if(arr[i] == p[c-1]) {
			//printf("case2\n");
			c--;
			p[c] = 0;
		}
		else {
			printf("Cheater");
			return 0;
		}
		
		if(arr[i] > M) {
			M = arr[i];
		}
	}
	
	printf("Not a proof");
	
	return 0;
}