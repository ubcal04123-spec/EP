#include <stdio.h>
int main() {
    int n,a=0,b=1,i; 
	printf("Enter terms: "); 
	scanf("%d",&n);
    for(i=1;i<=n;i++)
	{ 
		printf("%d ",a); 
		int c=a+b; 
		a=b; 
		b=c; 
	}
    return 0;
}

