#include <stdio.h>

char a[120], b[120], c[120], d[120];

int main() {
	
	int n, i, Adrian, Bruno, Goran;
	
	scanf("%d", &n);
	
	scanf("%s", a)
	
	for(i = 0; i < 110; i += 3) {
		
		b[i] = 'A';
		b[i + 1] = 'B';
		b[i + 2] = 'C';
		
	}
	
	for(i = 0; i < 110; i += 4) {
		
		c[i] = 'B';
		c[i + 1] = 'A';
		c[i + 2] = 'B';
		c[i + 3] = 'C';
		
	}
	
	for(i = 0; i < 110; i += 6) {
		
		d[i] = 'A';
		d[i + 1] = 'A';
		d[i + 2] = 'B';
		d[i + 3] = 'B';
		d[i + 4] = 'C';
		d[i + 5] = 'C';
		
	}
	
	Adrian = 0;
	Bruno = 0;
	Goran = 0;
	
	for(i = 0; i < n; i++) {
		
		if(a[i] == b[i]) {
			b[i] = '1';
			Adrian++;
		}
		
		if(a[i] == c[i]) {
			c[i] = '1';
			Bruno++;
		}
		
		if(a[i] == d[i]) {
			d[i] = '1';
			Goran++;
		}
		
	}
	
	if(Adrian == Bruno && Bruno == Goran) {
		printf("%d\n", Adrian);
		printf("Adrian")
		printf("\n");
		printf("Bruno")
		printf("\n");
		printf("Goran")
		printf("\n");
	}
	else if(Adrian > Bruno) {
		
		if(Bruno > Goran) {
			
			
			
		}
		
	}
	
	return 0;
	
}
