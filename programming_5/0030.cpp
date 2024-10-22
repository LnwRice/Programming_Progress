#include <stdio.h>
#include <string.h>

char arr[1000001];

int main() {
	
	int i, j, k, m, n, l, t, e, c; 
	
	scanf("%s", arr);

	l = strlen(arr);
	
	for(i = 0; i < l; i++) {
		arr[i] -= '0';
	}
	
	//printf("%d\n", arr[l-1]);
	t = arr[l-1] % 3;
	e = arr[l-1] % 11;
	//printf("%d %d\n", t, e);
	c = 1;
	for(i = l-2; i >= 0; i--) {
		//printf("%d\n", i);
		c *= 10;
		c %= 11;
		t = (t + ((arr[i] * 10) % 3)) % 3;
		e = (e + ((arr[i] * c) % 11)) % 11;
	}
	//printf("%d %d\n", t, e);
	t %= 3;
	e %= 11;
	
	printf("%d %d", t, e);
	
	return 0;
}