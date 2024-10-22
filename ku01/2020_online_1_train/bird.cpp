#include <stdio.h>

int Hi[2000000];

int main() {
	
	int N, i, x;
	
	x = 0;
	
	scanf("%d", &N);
	
	for(i = 1; i <= N; i++) {
		
		scanf("%d", &Hi[i]);
		
	}
	
	for(i = 1; i <= N; i++) {
	
		if(Hi[i] > Hi[i - 1] && Hi[i] > Hi[i + 1]) {
		
			x++;
		
		}	
		
	}
	
	printf("%d", x);
	
	return 0;
	
}
