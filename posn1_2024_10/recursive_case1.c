#include <stdio.h>
#include <math.h>

int arr[20], tmp[20];

int n = 10;

void run(int index, int next) {
	int i, j, k;
	arr[index] = next;
	if(index == n) {
		for(i = 1; i < 10; i++) {
			if(tmp[i] == 0) {
				return;
			}
		}
		for(i = 1; i <= n; i++) {
			printf("%d", arr[i]);
		}
		printf("\n");
		return;
	}
	
	for(i = 0; i < 10; i++) {
		if(index > 0 && arr[index] > i) {
			continue;
		}
		tmp[i]++;
		run(index + 1, i);
		tmp[i]--;
	}
}

int main() {
	
	int i, j, k, n;
	
	run(0, 0);
	
	
	return 0;
}
