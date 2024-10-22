#include <stdio.h>

char a[12000];

int main() {
	
	int i, s, b;
	
	s = 0;
	
	b = 0;
	
	scanf("%s", a);
	
	/*for(i = 0; i < 10000; i++) {
		
		scanf("%c", &a);
		
		if(a > 90) {
			s++;
		}
		else if(a < 97) {
			b++;
		}
		
	}
	*/
	//A - Z = 65 - 90
	//AA = 16705
	//AAA = 4276545
	//a - z = 97 - 122
	
	for(i = 0; a[i] != 0; i++) {
		
		if(a[i] >= 'A' && a[i] <= 'Z') {
			b++;
		}
		else {
			s++;
		}
		
	}
	
	if(s > 1 && b == 0) {
		printf("All Small Letter");
	}
	if(b > 1 && s == 0) {
		printf("All Capital Letter");
	}
	if(b > 1 && s > 1) {
		printf("Mix");
	}
	
	return 0;
	
}
