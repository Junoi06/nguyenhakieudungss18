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

    int giaTriMoi = 10;
    themPhanTu(mang, &n, giaTriMoi);

    printf("Mang sau khi them: ");
    inMang(mang, n);

    return 0;
}
