#include <stdio.h> 


int main(){
	
	int a , b ; 
	
	
	do{
		
		printf("\nHay nhap a vao day : ");
		scanf("%d", &a );
		printf("\nHay nhap b vao day : ");
		scanf("%d", &b) ;
		
		if( a > 0 && b == 0 || a == 0 && b > 0 || a == 0 && b == 0  ){
			printf("Xin vui long nhap lai 2 so nguyen duong");
		}  
		
	} while( a > 0 && b == 0 || a == 0 && b > 0 || a == 0 && b == 0 );
	
	while( a != b ){
		
		if( a > b ){
			a = a - b; 
		} else{
			b = b - a; 
		} 
	}
	    printf("Uoc chung lon nhat cua 2 so nguyen duong la %d ", a );
	

	return 0; 
}

