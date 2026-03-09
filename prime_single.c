#include<stdio.h>
int prime(int n){
	int i;
	if(n == 0 || n == 1 || n == 4){
		return 0;
	}
	for(i = 2;i <= n/2 ; i++){
		if(n%i == 0){
			return 0;
			break;
		}
	
	}	
	return 1;	
}

int main(){
	int a;
	scanf("%d",&a);
	if(prime(a) == 1){
		printf("%d is a prime number.",a);
	}
	else{
		printf("%d is not prime number.",a);
	}
	return 0;
}
