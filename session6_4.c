#include <stdio.h>


int main(){
	
	int n;
	int i; 
	
	do {
		
		printf(" Xin vui long nhap so bang cu chuong ma can vao day : ");
		scanf("%d", &n );
		
		
		if( n < 0 || n > 10 ){
			printf("Thong bao loi , yeu cau nhap lai\n");
		}
	} while ( n < 0 || n > 10  );
	
	for( i = 1 ; i > 0 && i < 11 ; i++ ){
		
		int m = n * i; 
		printf(" %d  = %d * %d \n" , m , n , i );
	
	}
	
	return 0; 
}
