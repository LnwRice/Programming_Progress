#include <stdio.h>

bool swap(int* a, int* b) {
	int tmp;
	tmp = *a;
	*a = *b;
	*b = tmp;
	return true;

}

int main() {
	
	int t1, t2;
	
	scanf("%d %d", &t1, &t2);
	
	swap(&t1, &t2);
	
	printf("%d %d", t1, t2);
	
	
	return 0;
}
