#include <stdio.h>
#include <stdlib.h>

int numberOne, numberTwo;

void sumNumber(int number1, int number2);
void minusNumber(int number1, int number2);
void multiNumber(int number1, int number2);
void insertNumber();


void sumNumber(int number1, int number2){
	printf("Vay tong hai so la: %d\n", number1 + number2);
}

void minusNumber(int number1, int number2){
	printf("Vay hieu hai so la: %d\n", number1 - number2);
}

void multiNumber(int number1, int number2){
	printf("Vay tich hai so la: %d\n", number1 * number2);
}

void insertNumber(){
	printf("Nhap so thu nhat: ");
	scanf("%d", &numberOne);
	printf("Nhap so thu hai: ");
	scanf("%d", &numberTwo);
}

int main(){
	int choice;
	do{
		printf("\n+==========MENU==========+\n");
		printf("|%-21s\t |\n", "1. Tinh tong hai so");
		printf("|%-21s\t |\n", "2. Tinh hieu hai so");
		printf("|%-21s\t |\n", "3. Tinh tich hai so");
		printf("|%-21s\t |\n", "4. Thoat");
		printf("+========================+\n");
		printf("\nNhap lua chon cua ban: ");
		scanf("%d", &choice);
		switch(choice){
			case 1 : {
				insertNumber();
				sumNumber(numberOne,numberTwo);
				break;
			}
			case 2 : {
				insertNumber();
				minusNumber(numberOne,numberTwo);
				break;
			}
			case 3 : {
				insertNumber();
				multiNumber(numberOne, numberTwo);
				break;
			}
			case 4 :
				printf("Chuong trinh ket thuc !");
				exit(0);
		}
	}while(choice != 4);
	

	
	
	return 0;
}
