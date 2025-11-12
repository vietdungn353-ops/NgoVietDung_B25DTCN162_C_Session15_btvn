#include<stdio.h>

int Tong(int size, int arr[]){
	int sum = 0;
	for(int i=0; i<size; i++){
		sum = sum + arr[i];
	}
	printf("Tong so gia tri cac phan tu trong mang la : %d", sum);
	return sum;
}

int main(){
	int size, arr[size];
	printf("Hay nhap so phan tu trong mang : ");
	scanf("%d", &size);
	printf("Hay nhap gia tri cho tung phan tu\n");
	for(int i = 0; i<size; i++){
		printf("arr[%d]=", i+1);
		scanf("%d", &arr[i]);
	}
	Tong(size, arr);	
	return 0;
}
