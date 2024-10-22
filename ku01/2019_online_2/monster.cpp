#include <stdio.h>
int main() {
	
	int N, H, i, M, j;
	
	int Hi[200];
	
	scanf("%d %d", &N, &H);
	
	i = 1;
	
	M = 0;
	
	j = N;
	
	while(j > 0) {
		
		scanf("%d", &Hi[i]);
		
		if(Hi[i] <= H && Hi[i] > M) {
			
			M = Hi[i];
			
		}
	
		j--;
		
		i++;
		
	}
	
	printf("%d\n", M);
	
	return 0;
	
}
