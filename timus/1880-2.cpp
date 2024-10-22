#include <stdio.h>

int t1[500000], t2[500000], t3[500000];

int main() {
	
	int i, j, k, l, m, n, c, cc;
	
	scanf("%d", &l);
	for(i = 0; i < l; i++) {
		scanf("%d", &t1[i]);
		//printf("t1[%d] = %d\n", i, t1[i]);
	}
	
	scanf("%d", &m);
	for(i = 0; i < m; i++) {
		scanf("%d", &t2[i]);
		//printf("t2[%d] = %d\n", i, t2[i]);
	}
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &t3[i]);
		//printf("t3[%d] = %d\n", i, t3[i]);
	}
	
	//printf(" %d %d %d \n", t1[100], t2[100], t3[100]);
	
	c = 0;
	cc = 0;
	
	i = 0;
	j = 0;
	k = 0;
	
	while(i + j + k < 24000) {
		
		if(t1[i] != 0 && t2[j] != 0 && t3[k] != 0) {
			
			//printf("%d\n", t1[i] + t2[j] + t3[k]);
			
			if(i + j + k < 300) {
				//printf("t1 = %d, t2 = %d, t3 = %d, t1 + t2 + t3 = %d\n", t1[i], t2[j], t3[k], t1[i] + t2[j] + t3[k]);
			}
			
			if(t1[i] == t2[j] && t2[j] == t3[k]) {
				//printf("all equal, cc = %d; %d %d %d\n", cc, t1[i], t2[j], t3[k]);
				c++;
				i++;
				j++;
				k++;		
			}
			else if(t1[i] < t2[j] && t1[i] < t3[k] && t1[i] != 0) {
				//printf("*t1 low*\n");
				i++;
			}
			else if(t2[j] < t1[i] && t2[j] < t3[k] && t2[j] != 0) {
				//printf("*t2 low*\n");
				j++;
			}
			else if(t3[k] < t2[j] && t3[k] < t1[i] && t3[k] != 0) {
				//printf("t3 low, %d %d %d\n", t1[i], t2[j], t3[k]);
				k++;
			}
			else if(t1[i] == t2[j] && t1[i] < t3[k]) {
				//printf("*t1, t2 low*\n");
				i++;
				j++;
			}
			else if(t1[i] == t3[k] && t1[i] < t2[j]) {
				//printf("*t1, t3 low*\n");
				i++;
				k++;
			}
			else if(t3[k] == t2[j] && t2[j] < t1[i]) {
				//printf("*t2, t3 low*\n");
				j++;
				k++;
			}
			
		}
		else {
			//printf("break\n");
			break;
		}
		
		cc++;
		
	}
	
	//printf(" %d %d %d %d \n", t1[100], t2[100], t3[100], t1[100] + t2[100] + t3[100]);
	
	printf("%d", c);
	
	return 0;
	
}
