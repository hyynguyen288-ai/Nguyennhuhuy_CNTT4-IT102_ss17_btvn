#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[100];
    int choice;
    int i;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("\n=== MENU ===\n");
    printf("1. Chuyen thanh chu HOA\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    if (choice == 1) {
        for (i = 0; str[i] != '\0'; i++) {
            str[i] = toupper(str[i]);
        }
        printf("Chuoi chu HOA: %s\n", str);
    }
    else if (choice == 2) {
        for (i = 0; str[i] != '\0'; i++) {
            str[i] = tolower(str[i]);
        }
        printf("Chuoi chu thuong: %s\n", str);
    }
    else {
        printf("Lua chon khong hop le!\n");
    }
    return 0;
}

