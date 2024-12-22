#include <stdio.h>

long long arr[100001];

int main() {
	
	int i, j, k, s, n, a, c;
	
	for(i = 1; i < 100000; i++) {
		arr[i] = arr[i-1] + i;
	}
	
	scanf("%d", &s);
	
	for(j = 0; arr[j] < s; j++);
	//printf("%d\n", j);
	
	for(i = 0; i <= s; i++) {
		while(arr[j] - arr[i] < s) {
			j++;
		}
		if(arr[j] - arr[i] == s) {
			printf("%d %d", i + 1, j - i);
			return 0;
		}	
	}
	
	
	return 0;
}