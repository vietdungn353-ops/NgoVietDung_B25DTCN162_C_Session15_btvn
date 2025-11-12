#include <stdio.h>

int timPhanTuItNhat(int arr[], int size) {
    int minCount = size + 1;
    int result = arr[0];

    for (int i = 0; i < size; i++) {
        int count = 1;
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        if (count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }
    return result;
}

int main() {
    int arr[100], size;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    int res = timPhanTuItNhat(arr, size);
    printf("Phan tu xuat hien it nhat la: %d\n", res);
    return 0;
}

