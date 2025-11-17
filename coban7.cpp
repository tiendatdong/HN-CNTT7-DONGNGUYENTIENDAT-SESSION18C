#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void displayArray(int *a,int n);
void arrangeArray(int *a,int n);
int main(){
	int arr[100];
	int n;
	inputArray(arr, &n);
	displayArray(arr, n);
	arrangeArray(arr, n);
}
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element array number %d: ",(i+1));
		scanf("%d",(a+1));
	}
}
void displayArray(int *a,int n){
	printf("The elements of array are:\n");
	for(int i=0;i<n;i++){
		printf("%5d",*(a+i));
	}
	printf("\n");
}
void arrangeArray(int *a,int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(a[j+1]<a[j]){
				int temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("Array after arrange is: ");
	for(int i=0;i<n;i++){
		printf("%3d",a[i]);
	}
}


