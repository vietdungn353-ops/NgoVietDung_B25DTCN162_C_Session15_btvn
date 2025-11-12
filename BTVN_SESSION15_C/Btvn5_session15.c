#include <stdio.h>

int timPhanTuNhieuNhat(int size, int arr[]) {
    int maxCount = 0;
    int mostValue = arr[0];

    for (int i = 0; i < size; i++) {
        int count = 1;
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostValue = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostValue);
    printf("So lan xuat hien: %d\n", maxCount);

    return mostValue;
}

int main() {
    int arr[100];
    int size;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    timPhanTuNhieuNhat(size, arr);

    return 0;
}

