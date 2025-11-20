#include<stdio.h>
#include<string.h>
struct Product{
	char name[50];
	float price;
	int quantity;
};
int main(){
    int n;
    printf("Moi ban nhap so phan tu cua mang:\n");
    scanf("%d",&n);
    getchar();
    struct Product product[n];
    for(int i=0;i<n;i++){
    	printf("----- Nhap thong tin san pham thu %d -----\n", i + 1);
    	printf("Moi ban nhap ten san pham:\n");
    	fgets(product[i].name,sizeof(product[i].name),stdin);
    	product[i].name[strcspn(product[i].name,"\n")]='\0';
    	printf("Moi ban nhap gia cua san pham:\n");
    	scanf("%f",&product[i].price);
    	getchar();
    	printf("Moi ban nhap so luong  cua san pham:\n");
    	scanf("%d",&product[i].quantity);
    	getchar();
	}
	float totalValue = 0;
    for (int i = 0; i < 5; i++) {
        totalValue += product[i].price * product[i].quantity;
    }
    printf("\nTong gia tri tat ca san pham: %.2f\n", totalValue);

    return 0;
}

