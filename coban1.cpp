#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	int x=7;
	int *p=&x;
	printf("dia chi cua con tro la: %d\n",(void*)p);
	printf("gia tri qua con tro la: %d\n",*p);
	return 0;
}


