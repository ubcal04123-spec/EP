#include<stdio.h>
#include<string.h>
int pa_str(char s[]){
	int i,j;
	for(i = 0, j = strlen(s)-1;i<j;i++,j--){
		if(s[i]!=s[j])
			return 0;
	}
	return 1;
}

int main(){
	char s[100];
	printf("Enter a string");
	scanf("%s",s);
	if(pa_str(s))
		printf("palindrome");
	else
		printf("not palindrome.");
	return 0;
}
