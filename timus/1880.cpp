#include <stdio.h>

int t1[5400], t2[5400], t[5400], skip[5400], c1, c2, c3, w;

int main() {
	
	int i, j, n1, n2, n3, s1, s2, s3;
	
	scanf("%d", &n1);
	for(i = 0; i < n1; i++) {
		scanf("%d", &t1[i]);
	}
	
	scanf("%d", &n2);
	for(i = 0; i < n2; i++) {
		scanf("%d", &t2[i]);
	}
	
	scanf("%d", &n3);
	for(i = 0; i < n3; i++) {
		scanf("%d", &t3[i]);
	}
	
	while(1) {
		if(t1[c1] == t2[c2] && t1[c1] == t3[c3]) {
			c1++;
			c2++;
			c3++;
		} else if(t1[c1] == t2[c2]) {
			c1++;
			c2++;
		} else if(t1[c1] == t3[c3]) {
			c1++;
			c3++;
		} else {
			c1++;
			s1++;
		}
		
		if(t1[c1] > t2[c2]) {
			if(t2[c2] > t3[c3]) {
				c3++;
			}
			else if(c2 == c3) {
				c2++;
				c3++;
			}
			else {
				skip[w] == c2;
				w++;
				c2++;
			}
		}
		
	}
	
	return 0;
	
}
