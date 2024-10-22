#include <stdio.h>
#include <math.h>

int arr[20], tmp[20];

int n = 10;

void run(int index, int next) {
	int i, j, k;
	arr[index] = next;
	if(index > 1 && abs(arr[index] - arr[index - 1]) > 2) {
		printf("error\n");
	}
	if(index == n) {
		for(i = 1; i < 10; i++) {
			if(tmp[i] == 0) {
				//tmp[arr[index]]--;
				return;
			}
		}
		for(i = 1; i <= n; i++) {
			printf("%d", arr[i]);
		}
		printf("\n");
		//tmp[arr[index]]--;
		return;
	}
	
	for(i = 0; i < 10; i++) {
		if(index > 0 && abs(i - arr[index]) > 2) {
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
