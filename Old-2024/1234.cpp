#include <stdio.h>

int n;
int arr[10];

void print() {
	int i;

	for(i = 0; i < n; i++) {
		printf("%d", arr[i]);
	}
	printf("\n");
}

bool is_pass() {
	int i, j;

	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(arr[i] == arr[j]) {
				return false;
			}
		}
	}
	return true;
}

void tonkao(int index) {
	int i;

	if(index == n) {
		/*/ check
		if(!is_pass()) {
			return;
		}
		/**/

		print();		
		return;
	}
	
	for(i = 1; i <= n; i++) {
		arr[index] = i;
		tonkao(index + 1);
	}
}

int main() {
	
	n = 4;
	tonkao(0);
	
	return 0;

}

