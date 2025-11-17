#include<stdio.h>
void updateValue(int *arr , int index , int value ){ 
	arr[index]= value ; 
}
void printArr(int *arr , int length){ 
	for(int i = 0 ; i<length ; i++){ 
		printf("%d ",*(arr+i)); 
	}
}
int main(){ 
	int length , index , value ; 
	int array[100]; 
	printf("Enter length:"); 
	scanf("%d",&length); 
	
	
	int *arr = array ; 
	for(int i = 0 ; i<length ; i++){ 
		printf("arr[%d]=",i); 
		scanf("%d",arr+i); 
	}
	printf("\nEnter index:"); 
	scanf("%d",&index); 
	printf("\nEnter value:"); 
	scanf("%d",&value); 
	updateValue(arr,index,value); 
	printArr(arr,length); 
	return 0 ; 
}
