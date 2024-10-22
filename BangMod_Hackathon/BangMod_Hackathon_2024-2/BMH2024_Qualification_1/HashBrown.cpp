#include <stdio.h>

char arr[200000];


int main() {
	
	long long i, j, k, c, len, r;
	
	scanf("%s", arr);
	
	for(len = 0; arr[len] != 0; len++);
	j = len - 1;
	
	for(i = 0; i < len; i++) {
		c = (arr[i] - 'A' + 1) * 2;
		c += j;
		j--;
		if(i > 0) {
			printf("%02d", c);
			continue;
		}
		printf("%lld", c);
	}
	
	return 0;
}
