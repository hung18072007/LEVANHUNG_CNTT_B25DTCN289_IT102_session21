#include<stdio.h>

int main(){
	struct student{
		char name[50];
		int age;
		char grade[50];
	};	
	struct student student1;
	printf("Moi ban nhap ten cua ban:\n");
	fgets(student1.name,sizeof(student1.name),stdin);
	fflush(stdin);
	printf("Moi ban nhap tuoi cua ban:\n");
	scanf("%d",&student1.age);
	printf("Moi ban nhap lop cua ban:\n");
	scanf("%s",&student1.grade);
	printf("Ten cua ban la:%s\n",student1.name);
	printf("Ban %d tuoi.\n",student1.age);
	printf("Lop cua ban la:%s\n",student1.grade);
}
