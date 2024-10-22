#include <stdio.h>

int a[101], tmp[3] = {6, 9, 20}, n;

void run(int index, int sum) {
	a[sum]++;
	
	if(index >= 3) {
		return;
	}
	
	for( ; sum <= 100; sum += tmp[index]) {
		run(index + 1, sum);
	}
}

int main() {
	
	int i, j, k, c = 0;
	
	scanf("%d", &n);
	
	run(0, 0);
	
	for(i = 1; i <= n; i++) {
		if(a[i] > 0) {
			printf("%d\n", i);
			c++;
		}
	}
	
	if(c == 0) {
		printf("no");
	}
	
	return 0;
}