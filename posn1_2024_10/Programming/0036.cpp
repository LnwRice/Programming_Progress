#include <stdio.h>

int tmp[30], n, c = 0;
int arr[3];

void run(int index) {
	int i;
	if(index == n) {
		/**/
		for(i = 0; i < n; i++) {
			printf("%d", tmp[i]);
		}
		printf("\n");
		/**/
		return;
	}
	for(i = 0; i < 2; i++) {
		tmp[index] = i;
		if(arr[i] + 1 > (n + 1) / 2) {
			continue;
		}
		if(index == n - 1) {
			c++;
		}
		arr[i]++;
		run(index + 1);
		arr[i]--;
	}
}

int main() {
	
	int i, j, k, mul = 1;
	
	scanf("%d", &n);
	if(n == 1 || n == 2) {
		printf("2");
		return 0;
	}
	
	if(n % 2 == 0) {
		n--;
	}
	
	run(0);
	printf("%d", c);
	
	return 0;
}
