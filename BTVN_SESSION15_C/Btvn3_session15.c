#include<stdio.h>

int Number(int m){
	int sum = 0;
	int r;
	while(m!=0){
		r = m%10;
		sum = sum*10 + r;
		m = m/10;
	}
	printf("So dao nguoc la : %d", sum);
	return sum;
}
int main(){
	int a;
	printf("Hay nhap mot so nguyen : ");
	scanf("%d", &a);
	Number(a);
	return 0;
}
