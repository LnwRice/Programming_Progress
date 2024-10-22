#include <stdio.h>
#include <math.h>

int main() {
	
	int n1, n2, a, l1, l2;
	
	scanf("%d %d %d %d", &l1, &l2, &n1, &n2);
	
	a = abs(((n2 - n1) * (l1 + (l2 * 2))) - l1);
	
	printf("%d\n", a);
	
	return 0;
}
