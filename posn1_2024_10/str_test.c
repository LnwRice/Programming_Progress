#include <stdio.h>
#include <string.h>

int a[1000], b[1000];

int main() {
	
	int n;
	
	scanf("%s", a);
	strcpy(b, a);
	strcat(b, "Meow");
	puts(b);
	
	char c[] = "Apple";
	char d[] = "BppleB";
	n = strcmp(d, c);
	printf("%d", n);
	//string compare a - b
	
	return 0;
}
