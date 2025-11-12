#include<stdio.h>

int Number(int a){
	int sum = 0;
	while(a != 0){
		sum = sum + a%10;
		a=a/10;
	}
	printf("Tong cac chu so la : %d ", sum);
	return sum ;
}	
int main(){
	int n;
	printf("Moi ban nhap so nguyen : ");
	scanf("%d", &n);
	Number(n);	
	return 0;
}
