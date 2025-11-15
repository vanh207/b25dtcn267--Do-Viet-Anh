#include <stdio.h>
#include <string.h>


int main(){
	char name[50];
	int age;
	
	printf("Enter your name: ");
	fgets(name, 50, stdin);
	name[strcspn(name, "\n")] = '\0';
	printf("Enter your Age: ");
	scanf("%d", &age);
	printf("Ten ban la %s, ban %d tuoi. ", name, age);
	
	
	return 0;
}
