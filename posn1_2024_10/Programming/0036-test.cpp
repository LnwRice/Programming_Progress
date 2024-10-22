#include <stdio.h>
#define n 3

int tmp[10000];

void run(int index) {
	int i;
	if(index == n) {
		for(i = 0; i < n; i++) {
			printf("%d", tmp[i]);
		}
		printf("\n");
		return;
	}
	for(i = 0; i < 2; i++) {
		tmp[index] = i;
		run(index+1);
	}
}

int main() {
	
	run(0);
	
	
	
	return 0;
}
