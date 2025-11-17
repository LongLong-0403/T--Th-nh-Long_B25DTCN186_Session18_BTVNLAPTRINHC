#include<stdio.h>
int calculateSum(int *number1 , int *number2 ){ 
	int sum = *number1 + *number2 ; 
	return sum ; 
	
}
int main(){
	int number1 , number2 ; 
	printf("Enter number1 :"); 
	scanf("%d",&number1);
	printf("Enter number2 :"); 
	scanf("%d",&number2);
	
	int result = calculateSum(&number1 , &number2); 
	printf("SUM = %d",result); 
	
	
	
	return 0 ; 
}
