#include <stdio.h>
#include <string.h>

int main() {
    int i, j = 0;
    char string[200];
    char ch;

    printf("Nhap chuoi ky tu: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = 0; // xoa ky tu xuong dong neu co

    printf("Nhap ky tu can xoa: ");
    scanf(" %c", &ch); // luu y: co khoang trang truoc %c de bo qua newline

    // Duyet chuoi va xoa cac ky tu trung voi ky tu vua nhap
    for (i = 0; string[i] != '\0'; i++) {
        if (string[i] != ch) {
            string[j++] = string[i];
        }
    }
    string[j] = '\0';

    printf("Chuoi sau khi xoa ky tu '%c' la: %s\n", ch, string);

    return 0;
}

