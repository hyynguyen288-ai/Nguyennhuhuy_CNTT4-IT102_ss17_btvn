#include <stdio.h>
#include <string.h>
int main() {
    char A[200], B[100];
    char *pos;
    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);
    A[strcspn(A, "\n")] = 0;
    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);
    B[strcspn(B, "\n")] = 0;
    pos = strstr(A, B); 
    if (pos != NULL) {
        printf("Co\n");
    } else {
        printf("Khong\n");
    }
    return 0;
}

