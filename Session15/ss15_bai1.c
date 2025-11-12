#include<stdio.h>

int signal(int a , int b){
	return a - b;
}

int accumulation(int a , int b){
	return a * b ;
}


int main (){
	
	int a ,b ;
	printf("Nhap so nguyen a: ");
	scanf ("%d",&a);
	
	printf("Nhap so nguyen b: ");
	scanf ("%d",&b);
	
	int total = signal(a,b);
	printf("Hieu cua %d va %d la: %d \n",a,b,total);
	
	int accumulation_number = accumulation(a,b);
	printf("\nTich cua %d va %d la: %d",a,b,accumulation_number);
	
	return 0;
}
