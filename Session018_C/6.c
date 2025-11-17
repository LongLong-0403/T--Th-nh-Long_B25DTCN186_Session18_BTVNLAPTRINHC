#include<stdio.h>
int searchValue(int *arr ,int value , int length){ 
	
	for(int i = 0 ; i<length ; i++){ 
		if(arr[i]==value){ 
			return i ; 
		}
	}
	return -1 ; 
	
}


int main(){ 
int length , value ; 
int array[1000]; 
	int *arr = array[1000]; 
	printf("Enter length :"); 
	scanf("%d",&length); 
	for(int i = 0 ; i<length ; i++){ 
		printf("arr[%d]=",i); 
		scanf("%d",arr+i); 
	}
	printf("Enter value :"); 
	scanf("%d",&value); 
	int found = searchValue(arr,value,length); 
	if(found == -1){ 
		printf("Khong tim thay gia tri"); 
	}else{ 
		printf("Tim thay %d tai vi tri %d",value,found); 
	}
	return 0 ; 
}
