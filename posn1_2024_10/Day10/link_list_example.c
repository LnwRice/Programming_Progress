#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char cmd[10], name[1000];

struct link{
	char* name;
	struct link* next;
};

struct link *first = NULL, *last = NULL;
int size = 0;

struct link* create_link(char* name) {
	struct link* tmp;
	tmp = (struct link *)malloc(sizeof(struct link));
	if(tmp == NULL) {
		printf("malloc failed\n");
		return NULL;
	}
	tmp->next = NULL;
	tmp->name = (char *)malloc(strlen(name) * sizeof(char));
	strcpy(tmp->name, name);
	return tmp;
}

void add_list(char* name) {
	struct link* tmp = create_link(name);
	if(first == NULL) {
		first = tmp;
		last = tmp;
	}
	else {
		last->next = tmp;
		last = tmp;
	}
}

void remove_list(char* name) {
	struct link *p, *prev;
	for(p = first; p != NULL; p = p->next) {
		if(strcmp(p->name, name) == 0) {
			if(p == first) {
				first = p->next;
				free(p);
				return;
			}
			if(p == last) {
				last = prev;
				free(p);
				return;
			}
			prev->next = p->next;
			//printf("remove %s\n", p->name);
			free(p);
			return;
		}
		if(p == last) {
			printf("Not Found\n");
			break;
		}
		prev = p;
	}
}

void show() {
	struct link *p;
	for(p = first; p != NULL; p = p->next) {
		if(p == last) {
			printf("%s\n", p->name);
			return;
		}
		else {
			printf("%s->", p->name);
		}
	}
}

int main() {
	
	int i, j, k;
	
	for(i = 0; ; i++) {
		scanf("%s", cmd);
		if(cmd[0] == 'E') {
			return 0;
		}
		if(cmd[0] == 'A') {
			scanf("%s", name);
			add_list(name);
		}
		if(cmd[0] == 'R') {
			scanf("%s", name);
			remove_list(name);
		}
		if(cmd[0] == 'S') {
			show();
		}
	}
	
	return 0;
}
