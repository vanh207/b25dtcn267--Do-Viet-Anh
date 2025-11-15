#include <stdio.h>

int main(){
	int number, sum = 0, size = 0;
	do{
		
		printf("Nhap so: ");
		scanf("%d", &number);
		sum += number;
		size++;
		if(number ==  0){
			size--;
		}
	}while(number != 0);
	printf("Tong: %d \n", sum);
	printf("Trung binh: %.1f", (float)sum/size);
	
	
	return 0;
}
