#include <stdio.h> 

int m[120][120];

int main() {
	
	int month, day, i, j, d;
	
	m[1][32] = 1;
	m[2][29] = 1;
	m[3][32] = 1;
	m[4][31] = 1;
	m[5][32] = 1;
	m[6][31] = 1;
	m[7][32] = 1;
	m[8][32] = 1;
	m[9][31] = 1;
	m[10][32] = 1;
	m[11][31] = 1;
	m[12][32] = 1;
	
	d = 4;
	
	for(i = 1; i <= 12; i++) {
		for(j = 1; m[i][j] == 0; j++) {	
			
			m[i][j] = d;
			d++;
			
			if(d > 7) {
				d = 1;
			}
			
		}
	}
	
	scanf("%d %d", &day, &month);
	
	if(m[month][day] == 1) {
		printf("Monday");
	}
	else if(m[month][day] == 2) {
		printf("Tuesday");
	}
	else if(m[month][day] == 3) {
		printf("Wednesday");
	}
	else if(m[month][day] == 4) {
		printf("Thursday");
	}
	else if(m[month][day] == 5) {
		printf("Friday");
	}
	else if(m[month][day] == 6) {
		printf("Saturday");
	}
	else if(m[month][day] == 7) {
		printf("Sunday");
	}
	else {
		printf("error");
	}
	
	return 0;

}
