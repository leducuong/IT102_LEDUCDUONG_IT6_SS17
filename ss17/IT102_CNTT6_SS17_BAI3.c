#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[100];

    printf("NHAP CHUOI THU NHAT: ");
    gets(str1);
    printf("NHAP CHUOI THU HAI: ");
    gets(str2);

    strcat(str1, str2);

    printf("CHUOI SAU KHI NOI: %s\n", str1);

    return 0;
}
