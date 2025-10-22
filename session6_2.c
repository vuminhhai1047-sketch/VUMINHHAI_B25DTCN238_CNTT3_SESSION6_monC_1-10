#include <stdio.h>

int main(){
	
	int secret = 7;
	int guess;
	
	do{
		printf("Xin moi ban nhap so nguyen vao day : ");
		scanf("%d", &guess);
		
		if(guess != secret){
			printf("Rat tiec , vui long nhap lai");
		}
	} while( guess != secret);
        printf(" Xin chuc mung ban da doan dung ");
}
