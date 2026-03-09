#include<stdio.h>
int rev(int n){
	int r,sum = 0;
	while(n!=0){
		r = n % 10;
		sum = sum *10 + r;
		n = n/10;
	}
	return sum;
}

int main(){
	int n;
	scanf("%d",&n);
	printf("%d is the rev of %d.",rev(n),n);
	return 0;
}
