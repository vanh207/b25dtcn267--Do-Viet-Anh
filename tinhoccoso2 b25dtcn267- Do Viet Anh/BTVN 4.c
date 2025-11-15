#include <stdio.h>

void guessAge(int number);

void guessAge(int number){
	if(number <= 12){
		printf("Tre em");
	}else if(number <= 17){
		printf("Thanh thieu nien");
	}else if(number <= 59){
		printf("Nguoi lon");
	}else{
		printf("Nguoi cao tuoi");
	}
}



int main(){
	
	int age;
	printf("Enter your age: ");
	do{
		scanf("%d", &age);
		if(age < 0 || age > 100){
			printf("Error! Please enter an age from 0 to 100: ");
		}
	}while(age < 0 || age > 100);
	guessAge(age);
	
	return 0;
}
