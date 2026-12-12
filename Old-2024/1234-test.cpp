#include <stdio.h>

int arr[100], n, tmp[100];

void run(int index) {
	
	int i, c;
	
	if(index == n + 1) {
		for(i = 1; i <= n; i++) {
			printf("%d", arr[i]);
		}
		printf("\n");
	}
	
	if(index > n) {
		return;
	}
	
	for(i = 1; i <= n; i++) {
		if(tmp[i] == 1) {
			continue;
		}
		tmp[i] = 1;
		arr[index] = i;
		run(index+1);
		tmp[i] = 0;
	}
}

int main() {
	
	int i, j, k;
	
	scanf("%d", &n);
	
	run(1);
	
	return 0;
}