#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void swap1(int input1,int input2){
	int temp=input1;
	input1=input2;
	input2=temp;
}
void swap2(int *input1,int *input2){
	int temp=*input1;
	*input1=*input2;
	*input2=temp;
}
int main(){
	int a=5;
	int b=10;
	printf("value a before swap is: %d",a);
	printf("\n");
	printf("value b before swap is :%d",b);
	printf("\n");
	swap2(&a,&b);
	printf("value a after swap is: %d",a);
	printf("\n");
	printf("value b after swap is: %d",b);
	printf("\n");
	return 0;
}

