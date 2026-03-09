#include<stdio.h>
int swap(int a,int b){
	b = a+b;
	a = b-a;
	b = b-a;
	printf("After swap: %d %d ",a,b);
}

int main(){
	int a,b;
	printf("Before Swap:");
	scanf("%d %d",&a,&b);
	swap(a,b);
	printf("in main: %d %d",a,b);
	return 0;
}
