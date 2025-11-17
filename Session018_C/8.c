#include<stdio.h>
#include<string.h>
int main(){ 
char inputString[1000] , reverseString[1000]; 
printf("Enter string :"); 
fgets(inputString,sizeof(inputString),stdin); 
inputString[strcspn(inputString,"\n")]='\0'; 

int length = strlen(inputString); 

char *stringPtr = inputString ; 
char *reversePtr = reverseString ; 

for(int i = length-1; i>=0 ; i--){ 
	*reversePtr = *(stringPtr+i); 
	reversePtr++ ; 
}
	*reversePtr = '\0'; 

	printf("%s",reverseString); 


	
	return 0 ; 
}
