#include <stdio.h>

int arr[4];
char str[100000];

void swap(int* a, int* b) {
	int c;
	c = *a;
	*a = *b;
	*b = c;
}

int main() {

	int i, j, k;

	scanf("%s", str);

	arr[0] = 1;
	for(i = 0; str[i] > 0; i++) {
		swap(&arr[str[i] - 'A'], &arr[(str[i] - 'A' + 1) % 3]);
	}
	
	for(i = 0; i < 3; i++) {
		if(arr[i] == 1) {
			printf("%d\n", i+1);
			return 0;
		}
	}

	return 0;
}
