#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void displayArray(int *a,int n);
int main(){
	int arr[100];
	int n;
	inputArray(arr, &n);
	displayArray(arr, n);
	return 0;
}
void inputArray(int *n,int *a){
	do{
		printf("Enter the number of array: ");
		scanf("%d",n);
		if(*n<1 ||*n>100){
			printf("Enter n again\n");
		}
	}while(*n<1 ||*n>100);
for(int i=0;i<*n;i++){
	printf("Enter array number %d: ",(i+1));
	scanf("%d",(a+i));
}
}
void displayArray(int *a,int n){
	printf("The elements in array are:\n");
	for(int i=0;i<n;i++){
		printf("%5d",*(a+i));
	}
}


