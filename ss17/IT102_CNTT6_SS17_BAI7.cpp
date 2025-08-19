#include <stdio.h>
#include <string.h>

int main() {
    char A[200], B[100];

    printf("NHAP CHUOI A: ");
    gets(A);
    printf("NHAP CHUOI B: ");
    gets(B);

    if (strstr(A, B) != NULL) {
        printf("CO\n");
    } else {
        printf("KHONG\n");
    }

    return 0;
}
