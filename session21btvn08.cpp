#include <stdio.h>
#include <string.h>

struct Product {
    char id[20];
    char name[50];
    float importPrice;
    float sellPrice;
    int quantity;
};

void inputProducts(struct Product products[], int *n, float *revenue) {
    printf("Nhap so luong san pham: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\n--- Nhap san pham thu %d ---\n", i + 1);

        printf("Ma san pham: ");
        fgets(products[i].id, sizeof(products[i].id), stdin);
        products[i].id[strcspn(products[i].id, "\n")] = '\0';

        printf("Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &products[i].importPrice);

        printf("Gia ban: ");
        scanf("%f", &products[i].sellPrice);

        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar();

        *revenue -= products[i].quantity * products[i].importPrice;
    }
}

void displayProducts(struct Product products[], int n) {
    if (n == 0) {
        printf("Danh sach rong!\n");
        return;
    }
    printf("\n===== DANH SACH SAN PHAM =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSan pham %d:\n", i + 1);
        printf("Ma SP: %s\n", products[i].id);
        printf("Ten SP: %s\n", products[i].name);
        printf("Gia nhap: %.2f\n", products[i].importPrice);
        printf("Gia ban: %.2f\n", products[i].sellPrice);
        printf("So luong: %d\n", products[i].quantity);
    }
}

void importProduct(struct Product products[], int *n, float *revenue) {
    char id[20];
    getchar();
    printf("Nhap ma san pham: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    int quantity;
    printf("Nhap so luong nhap: ");
    scanf("%d", &quantity);

    for (int i = 0; i < *n; i++) {
        if (strcmp(products[i].id, id) == 0) {
            products[i].quantity += quantity;
            *revenue -= quantity * products[i].importPrice;
            printf("San pham da ton tai -> tang so luong thanh %d\n", products[i].quantity);
            return;
        }
    }

    getchar();
    printf("\nSan pham moi -> nhap thong tin bo sung:\n");

    strcpy(products[*n].id, id);

    printf("Ten san pham: ");
    fgets(products[*n].name, sizeof(products[*n].name), stdin);
    products[*n].name[strcspn(products[*n].name, "\n")] = '\0';

    printf("Gia nhap: ");
    scanf("%f", &products[*n].importPrice);

    printf("Gia ban: ");
    scanf("%f", &products[*n].sellPrice);

    products[*n].quantity = quantity;
    *revenue -= quantity * products[*n].importPrice;

    (*n)++;
    printf("Them san pham thanh cong!\n");
}

void updateProduct(struct Product products[], int n) {
    char id[20];
    getchar();
    printf("Nhap ma san pham can cap nhat: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].id, id) == 0) {
            printf("Nhap ten moi: ");
            fgets(products[i].name, sizeof(products[i].name), stdin);
            products[i].name[strcspn(products[i].name, "\n")] = '\0';

            printf("Gia nhap moi: ");
            scanf("%f", &products[i].importPrice);

            printf("Gia ban moi: ");
            scanf("%f", &products[i].sellPrice);

            printf("So luong moi: ");
            scanf("%d", &products[i].quantity);

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay san pham!\n");
}

void sortProducts(struct Product products[], int n) {
    int choice;
    printf("1. Tang theo gia ban\n2. Giam theo gia ban\nChon: ");
    scanf("%d", &choice);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((choice == 1 && products[i].sellPrice > products[j].sellPrice) ||
                (choice == 2 && products[i].sellPrice < products[j].sellPrice)) {
                struct Product temp = products[i];
                products[i] = products[j];
                products[j] = temp;
            }
        }
    }

    printf("Sap xep xong!\n");
}

void searchProduct(struct Product products[], int n) {
    char name[50];
    getchar();
    printf("Nhap ten san pham can tim: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].name, name) == 0) {
            printf("\nTim thay san pham:\n");
            printf("Ma SP: %s\n", products[i].id);
            printf("Gia ban: %.2f\n", products[i].sellPrice);
            printf("So luong: %d\n", products[i].quantity);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void sellProduct(struct Product products[], int n, float *revenue) {
    char id[20];
    getchar();
    printf("Nhap ma san pham muon ban: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    int quantity;
    printf("Nhap so luong ban: ");
    scanf("%d", &quantity);

    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].id, id) == 0) {

            if (products[i].quantity == 0) {
                printf("San pham da het hang!\n");
                return;
            }
            if (quantity > products[i].quantity) {
                printf("Khong con du hang!\n");
                return;
            }

            products[i].quantity -= quantity;
            *revenue += quantity * products[i].sellPrice;

            printf("Ban thanh cong! So luong con lai: %d\n", products[i].quantity);
            return;
        }
    }
    printf("Khong tim thay san pham!\n");
}

int main() {
    struct Product products[100];
    int n = 0;
    float revenue = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so luong va thong tin san pham\n");
        printf("2. Hien thi danh sach san pham\n");
        printf("3. Nhap san pham (them hoac tang so luong)\n");
        printf("4. Cap nhat thong tin san pham\n");
        printf("5. Sap xep san pham theo gia ban\n");
        printf("6. Tim kiem san pham\n");
        printf("7. Ban san pham\n");
        printf("8. Doanh thu hien tai\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:{
            	inputProducts(products, &n, &revenue);
				break;
			} 
            case 2:{
            	displayProducts(products, n);
				break;
			} 
            case 3:{
            	importProduct(products, &n, &revenue);
				break;
			} 
            case 4:{
            	updateProduct(products, n);
				break;
			} 
            case 5:{
            	sortProducts(products, n);
				break;
			} 
            case 6:{
            	searchProduct(products, n);
				break;
			} 
            case 7:{
            	sellProduct(products, n, &revenue);
				break;
			} 
            case 8:{
            	printf("\nDoanh thu hien tai: %.2f\n", revenue);
				break;
			} 
            case 9:{
            	printf("Thoat chuong trinh!\n"); break;
				break;
			} 
            default:{
            	printf("Lua chon khong hop le!\n");
				break;
			} 
        }

    } while (choice != 9);

    return 0;
}

