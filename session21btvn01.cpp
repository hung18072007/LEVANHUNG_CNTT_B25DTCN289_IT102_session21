#include<stdio.h>
struct car{
	char model[50];
	int year;
	float price;
};
int main(){
struct car myCar{"lamborginiAventador",2011,1000000};
printf("Thong tin xe:\n");
printf("Model: %s\n", myCar.model);
printf("Nam san xuat: %d\n", myCar.year);
printf("Gia: %.0f VND\n", myCar.price);
}

