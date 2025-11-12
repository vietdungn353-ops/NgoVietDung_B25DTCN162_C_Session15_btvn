#include <stdio.h>

int timKiemNhiPhan(int arr[], int size, int x) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[100], size, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    printf("Nhap cac phan tu da duoc sap xep tang dan:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    int kq = timKiemNhiPhan(arr, size, x);
    if (kq == -1)
        printf("Khong tim thay phan tu trong mang.\n");
    else
        printf("Phan tu %d nam o chi so %d.\n", x, kq);
    return 0;
}

