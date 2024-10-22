#include <stdio.h>

char command[101][10], username[101][31], password[101][31];
char regis[101][31], pass[101][31];
int login[101];

int main() {
    
    int i, j, k, l, n, m, u, a, c;
    
    scanf("%d", &n);
    
    u = 0;
    for(i = 0; i < n; i++) {
    	scanf("%s", command[i]);
    	
    	if(command[i][0] == 'r') {
    		scanf("%s", username[i]);
    		a = 0;
    		for(j = 0; j < u; j++) {
    			c = 0;
    			for(k = 0; k < 30; k++) {
    				if(username[i][k] == regis[j][k]) {
    					c++;
					}
				}
				if(c == 30) {
					a = 1;
					break;
				}
			}
			
			scanf("%s", password[i]);
			if(a) {
				printf("fail: user already exists\n");
			}
			else {
				for(j = 0; j < 30; j++) {
					regis[u][j] = username[i][j];
					pass[u][j] = password[i][j];
				}
				u++;
				printf("success: new user added\n");
			}
		}
		else {
			if(command[i][3] == 'i') {
				//log in
				scanf("%s", username[i]);
				a = -1;
				for(j = 0; j < u; j++) {
					c = 0;
					
	    			for(k = 0; k < 30; k++) {
	    				if(username[i][k] == regis[j][k]) {
	    					//printf("%d %d\n", username[i][k], regis[j][k]);
	    					c++;
						}
					}
					
					if(c == 30) {
						//printf("command = log in, c == 30\n");
						a = j;
						break;
					}	
				}
				
				scanf("%s", password[i]);
				if(a == -1) {
					printf("fail: no such user\n");
				}
				else {
					//printf("%d %s\n", a, pass[a]);

					c = 0;
					for(j = 0; j < 30; j++) {
						if(password[i][j] == pass[a][j]) {
							c++;
						}
					}
					if(c < 30) {
						printf("fail: incorrect password\n");
					}
					else {
						if(login[a] == 0) {
							printf("success: user logged in\n");
							login[a] = 1;
						}
						else {
							printf("fail: already logged in\n");
						}
					}
				}
			}
			else {
				//log out
				scanf("%s", username[i]);
				
				a = -1;
				for(j = 0; j < u; j++) {
					c = 0;
	    			for(k = 0; k < 30; k++) {
	    				if(username[i][k] == regis[j][k]) {
	    					c++;
						}
					}
					if(c == 30) {
						a = j;
						break;
					}	
				}
				
				if(a == -1) {
					printf("fail: no such user\n");
				}
				else {
					if(login[a] == 1) {
						printf("success: user logged out\n");
						login[a] = 0;
					}
					else {
						printf("fail: already logged out\n");
					}
				}
			}
		}
		
		
	}
    
    return 0;
}
