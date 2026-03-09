#include<stdio.h>
int main(){
	int num1,num2,c=1,small,gcd,lcm;
    scanf("%d %d",&num1,&num2);
    small = (num1<num2)?num1:num2;
    while(c <= small){
    	if(num1 % c == 0 && num2 % c == 0){
    		gcd = c;
		}
		c++;
	}
	lcm = (num1*num2)/gcd;
	printf("lCM of %d %d: is %d.\n",num1,num2,lcm);
	printf("GCD of %d %d is %d.",num1,num2,gcd);
	return 0;
    
}
