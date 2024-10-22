#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define n 2
#define m 10

int c;

struct Address {
	char street[51];
	char city[31];
	char zipCode[11];
};

struct Student {
	char name[51];
	int age;
	float grade;
	struct Address address;
};

struct Class {
	char name[21];
	char teacher[51];
	struct Student* student;
	int numStudents;
};

struct School {
	char name[101];
	struct Address location;
	struct Class* classes;
	int numClasses;
};

void addClassToSchool(struct School* school, int index) {
	printf("Enter class %d name : ", index);
	scanf("%s", school->classes[index].name);
	printf("Enter teacher name : ");
	scanf("%s", school->classes[index].teacher);
	school->classes[index].numStudents = 0;
	school->numClasses++;
}

void change_c(int* c) {
	*c = 1;
}

void addStudentToClass(struct School* school, struct Class* classes, int index) {
	printf("Enter student name : ");
	scanf("%s", classes->student[index].name);
	if(classes->student[index].name[0] == '0') {
		change_c(&c);
		return;
	}
	printf("Enter student age : ");
	scanf("%d", &classes->student[index].age);
	printf("Enter student grade : ");
	scanf("%f", &classes->student[index].grade);
	printf("Enter student Address  street : ");
	scanf("%s", classes->student[index].address.street);
	printf("                       city : ");
	scanf("%s", classes->student[index].address.city);
	printf("                       zipCode : ");
	scanf("%s", classes->student[index].address.zipCode);
	classes->numStudents++;
}

struct School school;

void print_student_address(int classes_index, int student_index) {
	printf("Address city : %s\n", school.classes[classes_index].student[student_index].address.city);
	printf("        street : %s\n", school.classes[classes_index].student[student_index].address.street);
	printf("        zipCode : %s\n", school.classes[classes_index].student[student_index].address.zipCode);
}

void print_student(int classes_index, int student_index) {
	printf("student %d from classes %d - %s\n", student_index, classes_index, school.classes[classes_index].name);
	printf("name : %s\n", school.classes[classes_index].student[student_index].name);
	printf("grade : %.1f\n", school.classes[classes_index].student[student_index].grade);
	printf("age : %d\n", school.classes[classes_index].student[student_index].age);
	print_student_address(classes_index, student_index);
}

void print_classes(int i) {
	printf("classes %d:\n", i);
	printf("name : %s\n", school.classes[i].name);
	printf("teacher : %s\n", school.classes[i].teacher);
	printf("numStudent : %d\n", school.classes[i].numStudents);
	int j;
	for(j = 1; j <= school.classes[i].numStudents; j++) {
		print_student(i, j);
	}
	
}

void print_school_address() {
	printf("School Address city : %s\n               street : %s\n               zipCode : %s\n", school.location.city, school.location.street, school.location.zipCode);
}

void print_school_info() {
	int i;
	printf("School name : %s\n", school.name);
	print_school_address();
	printf("numClasses : %d\n", school.numClasses);
	printf("\nAll Classes Info:\n");
	for(i = 1; i <= school.numClasses; i++) {
		print_classes(i);
		printf("\n");
	}
}

void find_student() {
	int i, j;
	char str[51];
	printf("Enter student name : ");
	scanf("%s", str);
	for(i = 1; i <= n; i++) {
		for(j = 1; j <= school.classes[i].numStudents; j++) {
			if(strcmp(school.classes[i].student[j].name, str) == 0) {
				printf("School : %s\n", school.name);
				print_student(i, j);
			}
		}
	}
}

void find_average() {
	int i, j;
	float sum = 0, number_of_student = 0;
	
	for(i = 1; i <= n; i++) {
		for(j = 1; j <= school.classes[i].numStudents; j++) {
			sum += school.classes[i].student[j].grade;
		}
		number_of_student += school.classes[i].numStudents;
	}
	
	printf("average : %.2f", sum / number_of_student);
}

int main() {
	
	int i, j, k;
	
	strcpy(school.name, "mySchool");
	strcpy(school.location.city, "Bangkok");
	strcpy(school.location.street, "Bangrak");
	strcpy(school.location.zipCode, "10500");
	school.numClasses = 0;
	school.classes = (struct Class *)malloc((n + 1) * sizeof(struct Class));
	if(school.classes == NULL) {
		printf("Error");
		return 0;
	}
	for(i = 1; i <= n; i++) {
		school.classes[i].student = (struct Student *)malloc((m + 1) * sizeof(struct Student));
		if(school.classes[i].student == NULL) {
			printf("Error");
			return 0;
		}
	}
	
	for(i = 1; i <= n; i++) {
		addClassToSchool(&school, i);
	}
	
	for(i = 1; i <= n; i++) {
		printf("\nadd student to class %d (%s) : \n", i, school.classes[i].name);
		for(j = 1; j <= m; j++) {
			c = 0;
			addStudentToClass(&school, &school.classes[i], j);
			if(c) {
				printf("End classes %d\n", i);
				break;
			}
		}
	}
	printf("\n\n----- School Information -----\n\n");
	print_school_info();
	printf("\n\n----- Find student from Name -----\n\n");
	find_student();
	printf("\n\n----- average - all student -----\n\n");
	find_average();
	
	return 0;
}
