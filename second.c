#include <stdio.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
		int num;
	printf("Enter a number.");
	scanf("%d", &num);
	if (num >= 0){
		printf("The number is positive.");
	}else{
		printf("The number is negative");
	}
	return 0;
	
}