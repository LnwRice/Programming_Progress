#include <stdio.h>

int arr[2000];

int main() {
	
	int i, j, k, m, n, count, c;
	
	scanf("%d %d", &n, &k);
	
	count = 0;
	c = 2;
	m = 2;
	while(count != k) {
		for(i = m; i <= n; i = i + m) {
			if(arr[i] == 0) {
				c = i;
				count++;
				arr[i]++;			
			}
	
			if(count == k) {
				break;
			}
		}
		if(arr[m] != 0) {
			m++;
		}
		
	}
	
	printf("%d", c);
	
	return 0;
}
