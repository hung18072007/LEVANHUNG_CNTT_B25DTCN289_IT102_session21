#include <stdio.h>
#include <string.h>

struct Book {
    char id[20];
    char name[50];
    char author[50];
    float price;
    char genre[30];
};

void inputBooks(struct Book books[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\n--- Nhap thong tin sach thu %d ---\n", i + 1);

        printf("Ma sach: ");
        fgets(books[i].id, sizeof(books[i].id), stdin);
        books[i].id[strcspn(books[i].id, "\n")] = '\0';

        printf("Ten sach: ");
        fgets(books[i].name, sizeof(books[i].name), stdin);
        books[i].name[strcspn(books[i].name, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("The loai: ");
        fgets(books[i].genre, sizeof(books[i].genre), stdin);
        books[i].genre[strcspn(books[i].genre, "\n")] = '\0';
    }
}

void displayBooks(struct Book books[], int n) {
    if (n == 0) {
        printf("Chua co sach nao!\n");
        return;
    }

    printf("\n===== DANH SACH SACH =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ma sach: %s\n", books[i].id);
        printf("Ten sach: %s\n", books[i].name);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia: %.2f\n", books[i].price);
        printf("The loai: %s\n", books[i].genre);
    }
}

void addBookAt(struct Book books[], int *n) {
    int pos;
    printf("Nhap vi tri muon them (0 - %d): ", *n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    printf("Nhap thong tin sach moi:\n");

    printf("Ma sach: ");
    fgets(books[pos].id, sizeof(books[pos].id), stdin);
    books[pos].id[strcspn(books[pos].id, "\n")] = '\0';

    printf("Ten sach: ");
    fgets(books[pos].name, sizeof(books[pos].name), stdin);
    books[pos].name[strcspn(books[pos].name, "\n")] = '\0';

    printf("Tac gia: ");
    fgets(books[pos].author, sizeof(books[pos].author), stdin);
    books[pos].author[strcspn(books[pos].author, "\n")] = '\0';

    printf("Gia tien: ");
    scanf("%f", &books[pos].price);
    getchar();

    printf("The loai: ");
    fgets(books[pos].genre, sizeof(books[pos].genre), stdin);
    books[pos].genre[strcspn(books[pos].genre, "\n")] = '\0';

    (*n)++;
}

void deleteBook(struct Book books[], int *n) {
    char idDel[20];
    getchar();
    printf("Nhap ma sach muon xoa: ");
    fgets(idDel, sizeof(idDel), stdin);
    idDel[strcspn(idDel, "\n")] = '\0';

    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, idDel) == 0) {
            for (int j = i; j < *n - 1; j++) {
                books[j] = books[j + 1];
            }
            (*n)--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void updateBook(struct Book books[], int n) {
    char idUpdate[20];
    getchar();
    printf("Nhap ma sach muon cap nhat: ");
    fgets(idUpdate, sizeof(idUpdate), stdin);
    idUpdate[strcspn(idUpdate, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, idUpdate) == 0) {
            printf("Nhap thong tin moi:\n");

            printf("Ten sach: ");
            fgets(books[i].name, sizeof(books[i].name), stdin);
            books[i].name[strcspn(books[i].name, "\n")] = '\0';

            printf("Tac gia: ");
            fgets(books[i].author, sizeof(books[i].author), stdin);
            books[i].author[strcspn(books[i].author, "\n")] = '\0';

            printf("Gia tien: ");
            scanf("%f", &books[i].price);
            getchar();

            printf("The loai: ");
            fgets(books[i].genre, sizeof(books[i].genre), stdin);
            books[i].genre[strcspn(books[i].genre, "\n")] = '\0';

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void sortBooks(struct Book books[], int n) {
    int choice;
    printf("1. Sap xep tang\n2. Sap xep giam\nChon: ");
    scanf("%d", &choice);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((choice == 1 && books[i].price > books[j].price) ||
                (choice == 2 && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }

    printf("Da sap xep xong!\n");
}

void searchByName(struct Book books[], int n) {
    char nameSearch[50];
    getchar();
    printf("Nhap ten sach muon tim: ");
    fgets(nameSearch, sizeof(nameSearch), stdin);
    nameSearch[strcspn(nameSearch, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].name, nameSearch) == 0) {
            printf("\n--- Tim thay sach ---\n");
            printf("Ma sach: %s\n", books[i].id);
            printf("Ten sach: %s\n", books[i].name);
            printf("Tac gia: %s\n", books[i].author);
            printf("Gia: %.2f\n", books[i].price);
            printf("The loai: %s\n", books[i].genre);
            return;
        }
    }
    printf("Khong tim thay ten sach!\n");
}

int main() {
    struct Book books[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (tang/giam)\n");
        printf("7. Tim kiem sach theo ten sach\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:{
            	inputBooks(books, &n); 
				break;
			}
            case 2:{
            	displayBooks(books, n);
				break;
			} 
            case 3:{
            	addBookAt(books, &n);
				break;
			} 
            case 4:{
            	deleteBook(books, &n);
				break;
			} 
            case 5:{
            	updateBook(books, n);
				break;
			} 
            case 6:{
            	sortBooks(books, n);
				break;
			} 
            case 7:{
            	searchByName(books, n); break;
				break;
			} 
            case 8:{
            	printf("Thoat chuong trinh!\n");
				break;
			}
                
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 8);

    return 0;
}

