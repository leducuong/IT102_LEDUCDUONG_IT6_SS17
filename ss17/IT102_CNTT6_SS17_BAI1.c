#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int i, j, isPalindrome = 1;

    printf("NHAP CHUOI: ");
    gets(str);

    j = strlen(str) - 1;

    for (i = 0; i < j; i++, j--) {
        if (str[i] != str[j]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome) {
        printf("LA PALINDROME\n");
    } else {
        printf("KHONG PHAI PALINDROME\n");
    }

    return 0;
}
