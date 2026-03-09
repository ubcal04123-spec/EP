#include<stdio.h>
int main(){
	int a,fac = 1;
	scanf("%d",&a);
	int i = a;
	while(i!=0){
		fac = fac*i;
		i--;
	}
	printf("%d is factorial of %d.",fac,a);
}
