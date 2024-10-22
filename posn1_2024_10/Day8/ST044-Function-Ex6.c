#include <stdio.h>

#define n 10

void run(int index) {
	if(index == n + 1) {
		return;
	}
	if(index % 2 == 0) {
		printf("%d ", index - 1);
	}
	else {
		printf("%d ", index + 1);
	}
	run(index + 1);
}

int main() {
	
	run(1);
	
	return 0;
}


