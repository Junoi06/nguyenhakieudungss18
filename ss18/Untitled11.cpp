#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;

    printf("Gia tri a = %d\n", a);
    printf("Dia chi cua a = %p\n", p);
    printf("Gia tri qua con tro p = %d\n", *p);

    return 0;
}

