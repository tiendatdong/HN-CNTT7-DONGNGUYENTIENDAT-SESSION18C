#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void displayArray(int *a,int n);
void updateArray(int arr[],int position,int newValue);
int main(){
	int arr[100];
	int n;
	inputArray(arr, &n);
	displayArray(arr, n);
	int position;
	printf("Enter position to insert: ");
	scanf("%d",&position);
	printf("\n");
	int newValue;
	printf("Enter newValue: ");
	scanf("%d",&newValue);
	printf("\n");
	printf("Array after update is: ");
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	return 0;
}
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Enter array number %d: ",(i+1));
		scanf("%d",(a+i));
	}
}
void displayArray(int *a,int n){
	printf("The elements of array are: ");
	for(int i=0;i<n;i++){
		printf("%5d",*(a+i));
	}
}
void updateArray(int arr[],int position,int newValue){
	if(position>0 && position<=100){
		arr[position]= newValue;
	}else{
		printf("position is error\n");
	}
}

