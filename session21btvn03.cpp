#include<stdio.h>
#include<string.h>
struct Address{
	char street[100];
	char city[50];
	int zip;
};
struct Person{
	char name[50];
	int age;
	struct Address address;
};
int main(){
struct Person person1;
	printf("Moi ban nhap ten cua ban:\n");
	fgets(person1.name,sizeof(person1.name),stdin);
	person1.name[strcspn(person1.name,"\n")]='\0';
	printf("Moi ban nhap tuoi cua ban:\n");
	scanf("%d",&person1.age);
	getchar();
	printf("Nhap ten duong:\n");
	fgets(person1.address.street,sizeof(person1.address.street),stdin);
	person1.address.street[strcspn(person1.address.street,"\n")]='\0';
	printf("Nhap thanh pho:\n");
	fgets(person1.address.city,sizeof(person1.address.city),stdin);
	person1.address.city[strcspn(person1.address.city,"\n")]='\0';
	printf("Nhap ma zip:\n");
	scanf("%d",&person1.address.zip);
	printf("Ten cua ban la:%s\n",person1.name);
	printf("Ban %d tuoi.\n",person1.age);
	printf("Dia chi cua ban cua ban la:\n");
    printf("  Duong: %s\n", person1.address.street);
    printf("  Thanh pho: %s\n", person1.address.city);
    printf("  Ma buu dien: %d\n", person1.address.zip);
}

