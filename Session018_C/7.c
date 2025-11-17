#include<stdio.h>
void selectionSort(int *arr , int length){ 
	for(int i = 0 ; i<length-1 ; i++){ 
		for(int j = i+1 ; j<length ;j++){ 
			if(arr[i]>arr[j]){ 
				int temp = arr[i]; 
				arr[i]=arr[j]; 
				arr[j]=temp; 
			}
		}
	}
	
}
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
	selectionSort(arr,length); 
	printArr(arr,length); 
	
	return 0 ; 
}
