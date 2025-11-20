#include<stdio.h>
#include<string.h>
struct Book{
	char title[100];
	char author[50];
	float price;
};
int main(){
	int n;
	printf("Moi ban nhap so luong phan tu cua mang:\n");
	scanf("%d",&n);
	getchar();
    struct Book doreamon[n];
    for(int i=0;i<n;i++){
    	printf("\n--- Nhap sach thu %d ---\n", i + 1);
    	printf("Moi ban nhap the loai:\n");
    	fgets(doreamon[i].title,sizeof(doreamon[i].title),stdin);
    	doreamon[i].title[strcspn(doreamon[i].title,"\n")]='\0';
    	printf("Moi ban nhap tac gia:\n");
    	fgets(doreamon[i].author,sizeof(doreamon[i].author),stdin);
    	doreamon[i].author[strcspn(doreamon[i].author,"\n")]='\0';
    	printf("Moi ban nhap gia:\n");
    	scanf("%f",&doreamon[i].price);
    	getchar();
	}
	printf("\n--- Thong tin cac sach ---\n");
    for(int i = 0; i < n; i++) {
        printf("\nSach thu %d:\n", i + 1);
        printf("Ten sach: %s\n", doreamon[i].title);
        printf("Tac gia: %s\n", doreamon[i].author);
        printf("Gia: %.2f\n", doreamon[i].price);
    }
}

