#include <stdio.h>

int arr[1000];

double run(int n) {
	
	double average;
	int i, sum = 0;
	
	for(i = 0; i < n; i++) {
		sum += arr[i];
	}
	
	average = 1.0*sum/n;
	
	return average;
}

int main() {
	
	int i, j, k, m, n, c;
	
	scanf("%d", &n);
	
	if(n < 5 || n >= 40) {
		printf("Invalid input");
		return 0;
	}
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		if(arr[i] < 0 || arr[i] > 100) {
			printf("Invalid input");
			return 0;
		}
	}
	
	printf("%.2lf", run(n));
	
	return 0;
}


