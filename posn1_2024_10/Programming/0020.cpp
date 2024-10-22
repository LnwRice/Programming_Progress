#include <stdio.h>

int arr[10];

int main() {
	
	int i, j, k, m, n, c, M = 0, M_index;
	
	n = 5;
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n-1; j++) {
			scanf("%d", &c);
			arr[i] += c;
		}
	}
	
	for(i = 0; i < n; i++) {
		if(M < arr[i]) {
			M = arr[i];
			M_index = i;
		}
	}
	
	printf("%d %d\n", M_index+1, M);
	
	return 0;
}
