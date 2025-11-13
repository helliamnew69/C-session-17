#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    char word[50];
    char longest[50] = "";
    int i = 0, j = 0, maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; // xoa ky tu newline neu co

    // Duyet tung ky tu trong chuoi
    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            word[j++] = str[i];
        } else {
            word[j] = '\0'; // ket thuc tu hien tai
            if (j > 0 && j > maxLen) {
                maxLen = j;
                strcpy(longest, word);
            }
            j = 0; // reset chi so cho tu tiep theo
        }

        if (str[i] == '\0') break; // ket thuc chuoi
        i++;
    }

    if (maxLen > 0)
        printf("Tu dai nhat: %s (Do dai: %d)\n", longest, maxLen);
    else
        printf("Chuoi khong co tu nao hop le.\n");

    return 0;
}

