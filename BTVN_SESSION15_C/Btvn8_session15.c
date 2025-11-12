#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; ) {
            if (arr[i] == arr[j]) {
                for (int k = j; k < size - 1; k++)
                    arr[k] = arr[k + 1];
                size--;
            } else {
                j++;
            }
        }
    }
    return size;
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
    size = removeDuplicates(arr, size);
    printf("Mang sau khi loai bo trung lap:\n");
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\nKich thuoc moi cua mang la: %d\n", size);
    return 0;
}

