#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void displayArray(int *a,int n);
void reserveArray(int *a,int n);
int main(){
	int arr[100];
	int n;
	inputArray(arr,&n);
	displayArray(arr,n);
	reserveArray(arr,n);
}
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element number %d: ",(i+1));
		scanf("%d",(a+1));
	}
}
void displayArray(int *a,int n){
	printf("The elements of array are:\n");
	for(int i=0;i<n;i++){
		printf("%d",*(a+1));
	}
	printf("\n");
}
void reserveArray(int *a,int n){
	for(int i=0;i<n/2;i++){
		int temp=a[i];
		a[i]=a[n-i-1];
		a[n-i-1]=temp;
	}
	printf("Array after reverve is:\n");
	for(int i=0;i<n;i++){
		printf("%3d",a[i]);
	}
}

