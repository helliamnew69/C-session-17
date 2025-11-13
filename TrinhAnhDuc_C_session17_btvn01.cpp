#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, len, isPalindrome = 1;

    printf("Nhap chuoi: ");
    gets(str);  // hoac dung fgets(str, sizeof(str), stdin);

    len = strlen(str);

    // Kiem tra doi xung
    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - i - 1]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome)
        printf("La palindrome\n");
    else
        printf("Khong phai palindrome\n");

    return 0;
}

