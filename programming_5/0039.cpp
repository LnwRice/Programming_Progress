#include <stdio.h>

int arr[10], tmp[10];
int n, m;

void run(int index, int next) {
	
	int i, j, k;
	
	tmp[index] = next;
	
	if(index == 0) {
		for(i = 0; i < m; i++) {
			if(tmp[index] == arr[i]) {
				tmp[index]++;
			}
		}
	}
	
	if(index == n - 1) {
		for(i = 0; i < n; i++) {
			for(j = i + 1; j < n; j++) {
				if(tmp[i] == tmp[j] || tmp[i] == 0) {
					return;
				}
			}
		}
		
		for(i = 0; i < n; i++) {
			printf("%d ", tmp[i]);
		}
		printf("\n");
		
		return;
	}
	
	for(i = 1; i <= n; i++) {
		run(index + 1, i);
	}
	
}

int main() {
	
	int i, j, k, c, a;
	
	scanf("%d %d", &n, &m);
	
	for(i = 0; i < m; i++) {
		scanf("%d", &arr[i]);
	}
	
	for(i = 1; i <= n; i++) {
		c = 0;
		for(j = 0; j < m; j++) {
			if(i == arr[j]) {
				c = 1;
				break;
			}
		}
		if(c == 1) {
			continue;
		}
		run(0, i);
	}
	
	return 0;
}