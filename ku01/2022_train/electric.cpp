#include <stdio.h>
#include <math.h>


int t[1200000];

int main() {
	
	int i, j, n, l, d, m, Md;
	
	//find max of distance between station and min of it
	
	scanf("%d %d", &n, &l);
	
	d = 0;
	m = 1200000;
	
	//scanf("%d", &t[0]);
	
	for(i = 1; i <= n; i++) {
		
		Md = 0;
		
		for(j = 1; j <= l; j++) {
			
			//find max of distance between station
			
			scanf("%d", &t[j]);
			
			d = abs(t[j] - t[j-1]);
			if(Md < d) {
				Md = d;
			}
			
			//printf("%d %d %d %d %d\n", j, t[j], t[j - 1], d, Md);
			
		}
		//find min of Max distance
		if(m > Md) {
			m = Md;
		}
		
	}
	
	printf("%d", m);
	
	return 0;
	
}
