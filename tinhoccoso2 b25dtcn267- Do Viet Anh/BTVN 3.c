#include <stdio.h>

int sumOfEven(int arr[], int size);

int sumOfEven(int arr[], int size){
	int i, sum = 0;
	for(i= 0; i < size; i++){
		if(arr[i] % 2 != 0){
			sum += arr[i];
		}
	}
	return sum;
}




int main(){
	int length, i;
	printf("Enter your size: ");
	scanf("%d", &length);
	int list[length];
	printf("Enter the elements in the array: \n");
	for(i = 0; i < length; i++){
		printf("Array[%d] = ", i);
		scanf("%d", &list[i]);
	}
	int result = sumOfEven(list, length);
	printf("Vay tong ca so le trong mang la: %d", result);
	return 0;
}
