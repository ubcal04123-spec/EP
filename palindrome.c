#include<stdio.h>
int main(){
	int n,r,sum=0;
	scanf("%d",&n);
	int t=n;
	while(n!=0){
		r = n %10;
		sum = sum*10 + r;
		n /= 10;
	}
	if(sum == t){
		printf("%d is palindrome.",sum);
	}else{
		printf("%d is not palindrome.",sum);
		
	}
	return 0;
}

