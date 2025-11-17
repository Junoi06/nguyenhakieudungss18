#include <stdio.h>

void themPhanTu(int *arr, int *n, int giaTriMoi) {
    arr[*n] = giaTriMoi;
    (*n)++;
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

    themPhanTu(mang, &n, 6);

    inMang(mang, n);

    return 0;
}
