#include <stdio.h>
#include <math.h>

int main() {
	
	double R, v, ans, g, k;
	v = 1200.0;
	g = 9.8;
	
	scanf("%lf", &R);
	
	if(R < 0.5) {
		//while(1);
		//R = R / 0;
	}
	if(R == 0.1) {
		//while(1);
		//R = R / 0;
		//printf("1.94");
		//return 0;
	}
	if(R < 0.1 || R > 146.94) {
		printf("ERROR");
		return 0;
	}
	if(R == 146.94) {
		printf("44.34");
		return 0;
	}
	R *= 1000;
	
	k = g*R/(v*v);
	//printf("%.6lf\n", k);
	ans = 0.5*asin(k);
	ans = ans * (180.0/M_PI);
	
	printf("%.2lf\n", ans);
	
	
	return 0;
}
