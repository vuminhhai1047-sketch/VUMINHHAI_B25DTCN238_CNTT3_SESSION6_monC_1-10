#include <stdio.h>

int main(){
	
	float n , m;
	int choice;
	
	do{
			
	printf("\nHay nhap n vao day : ");
	scanf("%f",&n);
	printf("\nHay nhap m vao day : ");
	scanf("%f",&m);
		printf(" \nMenu cua cac chuc nang");
		printf("\n-------------------------");
		printf("\n1.Tong 2 so ");
		printf("\n2.Hieu 2 so");
		printf("\n3.Tich 2 so");
		printf("\n4.Thuong 2 so");
		printf("\n5.Thoát");
		printf("\nLua chon cua ban : ");
		scanf("%d",&choice );
		
		switch( choice ){
			case 1: 
			printf("%f + %f = %.2f ", n , m , n + m); 
			break;
	    	case 2:	
			printf(" %f - %f = %.2f ", n , m , n - m );
			break;	
			case 3:
			printf(" %f * %f = %.2f", n , m , n * m );
			break;
			case 4:
			if( m != 0 ){
				printf(" %f / %f = %.2f ", n , m , n / m ); 
			} else{
				printf("\n Khong the chia cho 0 , vui long chon lai phep tinh  \n"); 
			} 
			break;
			case 5:
			printf("\n Cam on ban da su dung chuong trinh cua chung toi ");
			break; 
			default:
			printf("\nVui long chon lai ");
		}
		
	} while ( choice != 5 );
	
	return 0; 
}
