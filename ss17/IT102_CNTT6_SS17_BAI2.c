#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int choice;

    printf("NHAP CHUOI: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("MENU:\n");
    printf("1. CHUYEN THANH CHU HOA\n");
    printf("2. CHUYEN THANH CHU THUONG\n");
    printf("NHAP LUA CHON: ");
    scanf("%d", &choice);

    if (choice == 1) {
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32;
            }
        }
        printf("CHUOI HOA: %s\n", str);
    } else if (choice == 2) {
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32;
            }
        }
        printf("CHUOI THUONG: %s\n", str);
    } else {
        printf("LUA CHON KHONG HOP LE!\n");
    }

    return 0;
}
