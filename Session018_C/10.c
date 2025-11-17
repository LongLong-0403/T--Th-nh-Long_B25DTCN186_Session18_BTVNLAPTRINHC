#include<stdio.h>
int deleteValue(int *arr , int index , int length){ 
	for(int i = index ; i<length ; i++){ 
		arr[i]=arr[i+1]; 
	}
	int newLength = length -1 ; 
	return newLength ; 	 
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
	length = deleteValue(arr,index,length); 
	printArr(arr,length); 
	return 0 ; 
}
