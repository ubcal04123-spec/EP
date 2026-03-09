#include<stdio.h>
int main(){
	int i;
	scanf("%d",&i);
	switch(i){
		case 1: printf("Jan");
		break;
		case 2:  printf("Feb");
		break;
		case 3: printf("March");
		break;
		case 4: printf("Apr");
		break;
		case 5: printf("May");
		break;
		case 6: printf("June");
		break;
		case 7: printf("July");
		break;
		case 8: printf("August");
		break;
		case 9: printf("September");
		break;
		case 10: printf("October");
		break;
		case 11: printf("Nov");
		break;
		case 12: printf("Dec");
		break;
		default: printf("invalid month.")
		
	}
	return 0;
}
