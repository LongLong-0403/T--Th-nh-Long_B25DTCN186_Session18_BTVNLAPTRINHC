#include<stdio.h>
void swap(int *number1 , int *number2){ 
	int temp = *number1 ; 
	*number1 = *number2 ; 
	*number2 = temp ; 
}
int main(){ 
	int number1 = 7 ; 
	int number2 = 10 ;   
	swap(&number1 ,&number2); 
	printf("Number1 :%d\n",number1); 
	printf("Number2 :%d",number2); 
	
	return 0 ; 
}
