#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char ch;
    int i, j = 0;

    printf("NHAP CHUOI: ");
    gets(str);

    printf("NHAP KY TU CAN XOA: ");
    scanf("%c", &ch);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';

    printf("CHUOI SAU KHI XOA: %s\n", str);

    return 0;
}
