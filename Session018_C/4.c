#include<stdio.h>
void printArr(int *arr,int length){
	for(int i = 0 ; i<length ; i++){ 
		printf("%d ",*(arr+i)); 
	}	
}
int main(){ 
int length ; 
printf("Enter length:"); 
scanf("%d",&length); 
int array[1000]; 
	int *arr=array ; 
	for(int i = 0 ; i<length ; i++){ 
		printf("arr[%d]=",i); 
		scanf("%d",arr+i); 
	}
	printArr(arr,length); 
	
	return 0 ; 
}
