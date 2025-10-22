#include <stdio.h>


int main(){
	
	
	int a , b;
	
	do{
		
		printf("\nHay nhap so nguyen duong a vao day :  ");
		scanf("%d", &a );
		printf("\nHay nhap so nguyen duong b vao day : ");
		scanf("%d", &b );
		
		if( a > 0 && b == 0 || a == 0 && b > 0 || a == 0 & b == 0 || a < 0 || b < 0  ){
			printf(" Thong bao loi xin vui long nhap lai so 2 so nguyen tren ");
		}
	}  while(a > 0 && b == 0 || a == 0 && b > 0 || a == 0 & b == 0 || a < 0 || b < 0  );
	
	int c = a;
	int d = b; 
	int bcnn;
	
	while( a != b ){
		
		if( a > b ){
			a = a - b ; 
		} else{
			b = b - a ; 
		} 
		
	}
	 bcnn = c * d / a ; 
	printf(" Vay uoc chung cua 2 so nguyen la %d  " , a );
	printf("\n Vay boi chung nho nhat cua 2 so nguyen la %d * %d / %d = %d ", c , d , a , bcnn ); 

	
	return 0; 
	 
} 

