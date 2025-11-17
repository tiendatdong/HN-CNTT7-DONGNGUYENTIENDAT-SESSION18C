#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void displayArray(int *a,int n);
void searchArray(int *a,int n,int x); 
int main(){
	int arr[100];
	int n,x;
	inputArray(arr, &n);
	displayArray(arr, n);
	printf("Enter the elements you want to serach: ");
	scanf("%d",&x);
	searchArray(arr,n,x);
}
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Enter array number %d: ",(i+1));
		scanf("%d",(a+1));
	}
}
void displayArray(int *a,int n){
	printf("The elements of array are: ");
	for(int i=0;i<n;i++){
		printf("%3d",*(a+i));
	}
	printf("\n");
}
void searchArray(int *a,int n,int x){
	int check=0;
	for(int i=0;i<n;i++){
		if(a[i]==x){
			printf("Elenment %d appear at position %d\n",x,i);
			check=1;
		}
	}
	if(check!=1){
		printf("Element %d not appear in array\n");
	}
}


