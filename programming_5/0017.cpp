#include <stdio.h>

int arr[12];

void swap(int a, int b) {
	
	int c;
	
	c = a;
	a = b;
	b = c;
	
}

int main() {
	
	int i, j, k, m, n, d, s, m1, m2, ans;
	
	for(i = 0; i < 4; i++) {
		scanf("%d", &arr[i]);
	}
	
	for(i = 3; i >= 0; i--) {
		//printf("i = %d\n", i);
		for(j = 1; j <= i; j++) {
			//printf("arr[%d] = %d, arr[%d] = %d\n", j-1, arr[j-1], j, arr[j]);
			//printf("j = %d\n", j);
			if(arr[j-1] > arr[j]) {
				//swap(arr[j-1], arr[j]);
				//printf("swap %d, %d\n", arr[j-1], arr[j]);
				
				s = arr[j-1];
				arr[j-1] = arr[j];
				arr[j] = s; 
				
				for(k = 0; k < 4; k++) {
					//printf("%d ", arr[k]);
				}
				//printf("\n");
			}
		}
	}
	
	for(i = 0; i < 4; i++) {
		//printf("%d\n", arr[i]);
	}
	
	m1 = arr[0];
	if(arr[1] < m1) {
		m1 = arr[1];
	}
	m2 = arr[2];
	if(arr[3] < m2) {
		m2 = arr[3];
	}
	
	ans = m1 * m2;
	
	printf("%d\n", ans);
	
	return 0;
}
