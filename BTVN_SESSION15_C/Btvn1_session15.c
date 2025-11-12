#include<stdio.h>

int Hieu(int m, int n){
	return m-n ;
}

int main(){
	int a, b ;
	printf("Hay nhap 2 so nguyen : ");
	scanf("%d  %d", &a, &b);
	Hieu(a, b);
	int hieu = Hieu(a, b);
	printf("Hieu 2 so la : %d", hieu );
	return 0;
}
