#include<stdio.h>
void insertValue(int *arr,int *lengthPtr){ 
	int value , index ; 
	do{ 
	printf("Enter index :"); 
	scanf("%d",&index); 	
		if(index<0 || index>*lengthPtr){ 
			printf("Nhap lai!!!\n"); 
		} 
	}while(index<0 || index>*lengthPtr)	; 
	printf("Enter value:"); 
	scanf("%d",&value); 
	for(int i = *lengthPtr ; i>index ; i--){ 
		arr[i]=arr[i-1]; 
	}
	arr[index]=value ; 
	(*lengthPtr)++; 
	
		
}
void deleteValue(int *arr ,int *lengthPtr ){ 
	int index ; 
	do{ 
	printf("Enter index want to delete in ARRAYY:"); 
	scanf("%d",&index);  	
		if(index<0 || index>*lengthPtr){ 
			printf("Nhap lai!!!\n"); 
		} 
	}while(index<0 || index>*lengthPtr)	; 
	
	for(int i = index ; i<*lengthPtr ; i++){ 
		arr[i]=arr[i+1] ; 	
	}
		(*lengthPtr) -- ; 
	
	
}
void updateValue(int *arr ,int *lengthPtr ){ 
	int value,index ; 
	do{ 
	printf("Enter index want to update:"); 
	scanf("%d",&index);	
		if(index<0 || index>*lengthPtr){ 
			printf("Nhap lai!!!\n"); 
		} 
	}while(index<0 || index>*lengthPtr)	; 
	 
	printf("Enter value :"); 
	scanf("%d",&value); 	
	arr[index]=value ; 
	
}
void printArr(int*arr,int length){ 
	for(int i = 0 ; i<length ; i++){ 
		printf("%d ",*(arr+i)); 
	}
}
int main(){ 
	int length, index , value ; 
	int array[1000]; 
	int *arr = array ; 
	int choice ; 
	printf("Enter Length:"); 
	scanf("%d",&length); 
	int *lengthPtr = &length ; 
	for(int i = 0 ; i<length ; i++){ 
		printf("arr[%d]=",i); 
		scanf("%d",arr+i); 
	}
	do{ 
		printf("\n-----------Quan ly so nguyen ------------\n"); 
		printf("1.Them phan tu\n"); 
		printf("2.Xao phan tu\n"); 
		printf("3.Cap nhat phan tu\n"); 
		printf("4.In mang\n"); 
		printf("5.Thoat\n"); 
		printf("CHOICE:"); 
		scanf("%d",&choice); 
		switch(choice){ 
		case 1 : // them phan tu 								
			insertValue(arr,lengthPtr); 
			printf("Mang sau khi them la:"); 
			printArr(arr,length); 			
			break ; 
		case 2 : //xoa phan tu 
			deleteValue(arr ,lengthPtr );
			printf("Mang sau khi xoa la:"); 
			printArr(arr,length); 
			break ; 	
		case 3 : // cap nhat phan tu 
			updateValue(arr,lengthPtr); 
			printf("Mang sau khi update la:"); 
			printArr(arr,length); 
			break ; 	
		case 4 : //in mang 
			printf("Mang hien tai la : "); 
			printArr(arr,length); 
			break ; 
		case 5 :
			printf("Bye bye !!!!!!"); 
			break ; 
		default : 
			printf("VUI LONg CHON TU 1->5"); 
			
		}

	}while(choice!=5); 
	return 0 ; 
	
}
