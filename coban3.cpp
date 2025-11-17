#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int sum(int *input1,int *input2){
	return *input1 + *input2;
}
int main(){
	int a;
	int b;
	printf("Enter value a: ");
	scanf("%d",&a);
	printf("Enter value b: ");
	scanf("%d",&b);
    int result = sum(&a,&b);
	printf("Sum of value a and value b is: %d",result);
	return 0;
}

