#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s1[100], s2[100];
    printf("Nhap chuoi thu nhat: ");
    fgets(s1, sizeof(s1), stdin);
    printf("Nhap chuoi thu hai: ");
    fgets(s2, sizeof(s2), stdin);

    // xoa ky tu xuong dong neu co
    s1[strcspn(s1, "\n")] = '\0';
    s2[strcspn(s2, "\n")] = '\0';

    // chuyen ca hai chuoi thanh chu thuong de so sanh khong phan biet hoa thuong
    for (int i = 0; s1[i]; i++)
        s1[i] = tolower((unsigned char)s1[i]);
    for (int i = 0; s2[i]; i++)
        s2[i] = tolower((unsigned char)s2[i]);

    if (strcmp(s1, s2) == 0)
        printf("Giong nhau\n");
    else
        printf("Khac nhau\n");

    return 0;
}

