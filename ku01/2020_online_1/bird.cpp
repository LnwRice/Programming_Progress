#include <stdio.h>

int main() {
	
	int x, N, i, H, j, k;
	
	int Hi[2000];
	
	scanf("%d", &N);
	
	i = 0;
	
	x = 0;
	
	while(i < N) {
		
		scanf("%d", &Hi[i]);
		
		i++;
		
	}
	
	i = 0;
	
	while(i < N) {
		
		j = i - 1;
		
		k = i + 1;
		
		if(Hi[i] > Hi[j] && Hi[i] > Hi[k]) {
			
			x++;
			
		}
		
		i++;
		
	}
	
	printf("%d", x);
	
	return 0;
	
}

