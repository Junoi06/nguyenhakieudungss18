#include <stdio.h>

void xoaPhanTu(int *arr, int *n, int viTri) {
    for (int i = viTri; i < (*n) - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mang[100] = {1, 2, 3, 4, 5};
    int n = 5;

    int viTriXoa = 2; 
    xoaPhanTu(mang, &n, viTriXoa);

    printf("Mang sau khi xoa: ");
    inMang(mang, n);

    return 0;
}
