#include<stdio.h>
int main(){ 
	int number = 7 ; 
	char character[] = "long"; 
	float fl = 1.2 ; 
	int *numberPtr = &number ; 
	char *charPtr = character ; 
	float *flPtr = &fl ; 
	printf("Dia chi number :%lu\n",&number); 
	printf("Gia tri cua number :%\n",*numberPtr);
	
	printf("Dia chi char :%lu\n",character); 
	printf("Gia tri cua char :%s\n",charPtr);
	
	printf("Dia chi float_number :%lu\n",&fl); 
	printf("Gia tri cua float_number :%f",*flPtr); 
	return 0 ; 
}
