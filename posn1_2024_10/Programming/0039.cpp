#include <stdio.h>

int arr[10], tmp[10], in[10];
int n;

void run(int index) {
	int i, j, k;
	if(index == n) {
		for(i = 0; i < n; i++) {
			printf("%d ", arr[i]);
		}
		printf("\n");
		return;
	}
	for(i = 1; i <= n; i++) {
		if(index == 0 && in[i] == 1) {
			continue;
		}
		arr[index] = i;
		if(tmp[i] > 0) {
			continue;
		}
		tmp[i]++;
		run(index+1);
		tmp[i]--;
	}
}

int main() {
	
	int i, j, k, m, c;
	
	scanf("%d %d", &n, &m);
	
	for(i = 0; i < m; i++) {
		scanf("%d", &c);
		in[c]++;
	}
	
	run(0);
	
	return 0;
}
