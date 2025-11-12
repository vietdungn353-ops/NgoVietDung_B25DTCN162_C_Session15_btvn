#include<stdio.h>

void Mang(int size, int arr[]){
	
	printf("Hay nhap gia tri tung phan tu trong mang :\n");
	for(int i = 0; i<size; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
}

void sapXep(int size,int arr[]){
	for(int i=0; i<size-1; i++){
		int temp = 0; 
		for(int j=0; j<size-1-i; j++){
			if(arr[j]>arr[j+1]){
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	printf("Mang sau khi sap xep la : ");
	for(int i =0; i<size; i++){
		printf("%d ",arr[i] );
	} 
}

int main(){
	int arr[100];
	int size ;
	printf("Hay nhap so phan tu cua mang : ");
	scanf("%d", &size);
	Mang(size, arr);
	sapXep(size, arr);
	return 0;
}
