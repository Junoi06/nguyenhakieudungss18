#include <stdio.h>
#include <string.h>

void daoNguocChuoi(char *inputString, char *reverseString) {
    int len = strlen(inputString);
    for (int i = 0; i < len; i++) {
        *(reverseString + i) = *(inputString + len - 1 - i);
    }
    *(reverseString + len) = '\0'; 
}

int main() {
    char str[100], reversed[100];

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    daoNguocChuoi(str, reversed);

    printf("Chuoi dao nguoc: %s\n", reversed);

    return 0;
}
