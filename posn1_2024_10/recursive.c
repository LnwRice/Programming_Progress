#include <stdio.h>

int tmp[100], n;

void run(int index) {
	if(index == n) {
		return;
	}
	int i, j, k;
	for(i = 0; i < index; i++) {
		printf("%d", tmp[i]);
	}
	printf("\n");
	for(i = 0; i <= n; i++) {
		tmp[index] = i;
		run(index + 1);
	}
}

int main() {
	
	int i, j, k;
	
	n = 4;
	
	run(0);
	
	
	return 0;
}
