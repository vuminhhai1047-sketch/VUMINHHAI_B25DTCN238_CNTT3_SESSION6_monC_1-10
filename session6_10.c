#include <stdio.h>

int main(){
	
	int n;
	
	printf("Hay nhap mot so nguyen vao day : ");
	scanf("%d", &n );
	
	
	if( n == 0 ){
		
		printf("So nguyen do theo dung thu tu tu trai sang phai la : 0 "); 
		
		return 0; 
	} 
	

	
	if( n < 0 ){
		
		printf("So nguyen do theo dung thu tu tu trai sang phai la : - ");
		n = -n; 
	} else{
		
		printf("So nguyen do theo dung thu tu tu trai sang phai la : ");	
	}
	
	int m = n ;
	int divisor = 1; 
	
	
	while( m > 9 ){
		
		divisor *= 10;
		m /= 10 ;  
	}
	
	m = n; 
	while( divisor > 0 ){
		
		printf(" %d ", m / divisor ); 
		m %= divisor; 
		divisor /= 10;
	}
	
return 0; 
	
}

