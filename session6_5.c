#include <stdio.h>

int main(){
	
	int n;
	int i;
	
	do{
		
		printf("Xin moi nhap bang cuu chuong ban muon hien thi : ");
		scanf("%d", &n );
		
		if( n < 0 || n > 9 ){
			printf(" Thong bao loi xin moi ban nhap lai \n"); 
		}
	}   while( n < 0 || n > 9 );
	
	
	for ( i = 1 ; i > 0 && i < 10 ; i++ ){
		
		printf(" %d * %d = %d \n", n , i , n * i );
	}
	
	
	return 0; 
}

