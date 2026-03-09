#include<stdio.h>
int add(int a,int b){
	int res = a+b;
	return res;
}
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	printf("%d is the sum.",add(a,b));
	return 0;
}
