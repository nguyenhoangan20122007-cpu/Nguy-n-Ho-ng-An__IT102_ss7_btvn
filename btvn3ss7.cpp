#include<stdio.h>
int main (){
	int number , charactor_number, coppy_number, result=0 ;
	printf("Nhap mot so nguyen duong: ");
	scanf("%d",&number); 
		coppy_number = number ;
		while(number!=0 && number>=0) {
			charactor_number = number % 10;
			result = result * 10 + charactor_number;
			number/=10;}
		if (result==coppy_number){
			printf("day la so doi xung\n");
		}else {
			printf ("day khong phai la so doi xung");
			}
	return 0;				
}
			
	 
