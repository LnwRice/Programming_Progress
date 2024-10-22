#include <stdio.h>

int n;
int data[102400], cache[102400], a[100001];

int main() {
	int i, max, count, current, next;
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		scanf("%d", &data[i]);
	}
	
	max = 0;
	
	for(i = 1; i <= n; i++) {
		count = 0;
		current = i;
		while(true) {
			
			if(a[i] == 1) {
				break;
			}
			
			count++;
			current = data[current];
			
			a[current] = 1;
			
			if(current == i) {
				break;
			}
		}
		if(max < count) {
			max = count;
		}
	}
	
	printf("%d\n", max);
	
	return 0;
}

