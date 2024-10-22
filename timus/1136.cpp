#include <stdio.h>

int arr[3001], arr2[3001];
int left[3001], right[3001];

void run(int index) {
	if(right[index] != 0) {
		run(right[index]);
	}
	if(left[index] != 0) {
		run(left[index]);
	}
	printf("%d\n", arr[index]);
}

int main() {
	
	int i, j, k, n, m, c, index;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr2[i]);
	}
	
	c = 0;
	arr[c] = arr2[n - 1];
	c++;
	for(i = n - 2; i >= 0; i--, c++) {
		arr[c] = arr2[i];
		index = 0;
		while(1) {
			if(arr[c] > arr[index]) {
				if(right[index] == 0) {
					right[index] = c;
					break;
				}
				else {
					index = right[index];
				}
			}
			else {
				if(left[index] == 0) {
					left[index] = c;
					break;
				}
				else {
					index = left[index];
				}
			}
		}
	}
	
	run(0);
	
	return 0;
}