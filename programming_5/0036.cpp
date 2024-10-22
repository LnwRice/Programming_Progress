#include <stdio.h>
#include <math.h>

int arr[26], n, c;

void run(int index, int next) {
	
	int a = 0, b = 0, i;
	
	arr[index] = next;
	
	if(index == n - 1) {
		
		for(i = 0; i < n; i++) {
			//printf("%d", arr[i]);
			if(arr[i] == 0) {
				a++;
			}
			else {
				b++;
			}
		}
		//printf("\n");
		
		if(abs(a - b) <= 1) {
			for(i = 0; i < n; i++) {
				printf("%d", arr[i]);
			}
			printf("\n");
			c++;
		}
 		
		return;
	}
	
	
	run(index+1, 0);
	run(index+1, 1);
	
}

int main() {
	
	int i, j, k;
	
	scanf("%d", &n);
	
	run(0, 0);
	run(0, 1);
	
	printf("%d", c);
	
	return 0;
}