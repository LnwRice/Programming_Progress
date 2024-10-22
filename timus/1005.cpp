#include <stdio.h>
#include <math.h>

int table[2000];

int n, count = 0;
int arr[24];

int left, right, m_dif = 999999, d, i, j;

void run(int index) {
	int i, j;

	if(index == n) {
		/*
		for(i = 0; i < n; i++) {
			for(j = i + 1; j < n; j++) {
				if(arr[i] == arr[j]) {
					return;
				}
			}
		}
		/**/
		
		left = 0;
		right = 0;
		d = 0;
		
		for(i = 0; i < n; i++) {
			//printf("%d", arr[i]);
			//****
			if(arr[i] == 0) {
				left = left + table[i];
				//printf("%d ", left);
			}
			else {
				right = right + table[i];
				//printf("%d ", right);
			}
			
		}
		//printf("\n");
		
		if(right > left) {
			d = right - left;
		}
		else {
			d = left - right;
		}
		
		if(d < m_dif) {
			m_dif = d;
		}
		
		return;
	}

	for(i = 0; i < 2; i++) {
		arr[index] = i;
		//printf("index = %d arr = %d\n", index, arr[index]);
		run(index + 1);
		//printf("\n");
	}
}

int main() {
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &table[i]);
	}
	
	run(0);
	
	printf("%d", m_dif);
	
	return 0;
	
}
