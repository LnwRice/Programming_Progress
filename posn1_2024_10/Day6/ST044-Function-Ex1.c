#include <stdio.h>

char name[1000];

double run(double kg, double m) {
	double ans;
	ans = kg/m/m;
	return ans;
}

int main() {
	
	int i, j, k, n, c, cm, kg;
	double m, ans;
	
	scanf("%s %d %d", name, &kg, &cm);
	
	printf("Hello, %s\n", name);
	
	m = 1.0*cm/100;
	
	printf("BMI = %.2lf", run(kg, m));
	
	return 0;
}


