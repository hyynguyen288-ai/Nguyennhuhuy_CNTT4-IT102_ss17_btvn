#include <stdio.h>
#include <string.h>
int main() {
    char str[300];
    char longest[100] = "";
    int maxLen = 0;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; 
    int len = strlen(str);
    char word[100];
    int wIndex = 0;
    int i;  
    for (i = 0; i <= len; i++) {
        if (str[i] != ' ' && str[i] != '\0') {
            word[wIndex++] = str[i];
        } else {
            if (wIndex > 0) {
                word[wIndex] = '\0'; 
                if ((int)strlen(word) > maxLen) {
                    maxLen = strlen(word);
                    strcpy(longest, word);
                }
                wIndex = 0;
            }
        }
    }
    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);
    return 0;
}

