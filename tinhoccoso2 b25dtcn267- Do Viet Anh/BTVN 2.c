#include <stdio.h>

void oddOrEven(int number);

void oddOrEven(int number){
	
	if(number % 2 == 0){
		printf("So %d la so chan", number);
	}else{
		printf("So %d la so le", number);
	}
	
}


int main(){
	int n;
	printf("Enter your number: ");
	scanf("%d", &n);
	oddOrEven(n);
	return 0;
}
