#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str1[100], str2[100];
    int i, len1, len2, check = 1;

    printf("NHAP CHUOI THU NHAT: ");
    gets(str1);

    printf("NHAP CHUOI THU HAI: ");
    gets(str2);

    len1 = strlen(str1);
    len2 = strlen(str2);

    if (len1 != len2) {
        check = 0;
    } else {
        for (i = 0; i < len1; i++) {
            if (tolower(str1[i]) != tolower(str2[i])) {
                check = 0;
                break;
            }
        }
    }

    if (check)
        printf("GIONG NHAU\n");
    else
        printf("KHAC NHAU\n");

    return 0;
}
