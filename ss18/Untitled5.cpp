#include <stdio.h>

int timKiem(int *arr, int n, int giaTri) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == giaTri)
            return i;
    }
    return -1; 
}

int main() {
    int mang[] = {1, 2, 4, 5, 6, 7};
    int n = sizeof(mang) / sizeof(mang[0]);
    int x = 5;

    int viTri = timKiem(mang, n, x);

    if (viTri != -1)
        printf("Phan tu %d o vi tri %d\n", x, viTri);
    else
        printf("Khong tim thay phan tu %d\n", x);

    return 0;
}
