#include<stdio.h>
int fib(int n){
	int a = 0,b = 1,c;
	while(n!=0){
		printf("%d ",a);
		c = a+b;
		a = b;
		b = c;
		n--;
	}
}

int main(){
	int n;
	scanf("%d",&n);
	fib(n);
	return 0;
}
